#pragma once
#include <iostream>
#include <cstdint>
#include <vector>


int32_t static make_seed() {
	int32_t a;
	return (uint8_t)((uintptr_t)&a >> 9);
}

int32_t static xorshift32(int32_t x) {
	x ^= x << 13;
	x ^= x >> 17;
	x ^= x << 5;
	return x;
}
double rng_analyzer(uint32_t rng, uint32_t depth_analysis, uint64_t return_qual) {
	std::vector<uint32_t> s;
	double sr1 = 0;
	double d1 = 0;
	double d2 = 0;
	for (uint32_t i = 0; i < depth_analysis; i++) {
		s.push_back(xorshift32(i ^ rng));
		d1 += s[i];
	}
	sr1 = (d1 / depth_analysis); // средний шаг
	for (uint32_t i = 0; i < s.size(); i++) {
		d2 += std::abs((double)s[i] - sr1);
	}
	double analysis = (d2 / d1) * return_qual;
	return analysis;
}