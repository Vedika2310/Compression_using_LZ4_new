/*
 * compression.h
 *
 *  Created on: Feb 26, 2026
 *      Author: User
 */

#ifndef INC_COMPRESSION_H_
#define INC_COMPRESSION_H_

#include <stdint.h>

void delta_encode(int16_t *input, int16_t *output, int size);
void delta_decode(int16_t *input, int16_t *output, int size);

int lz4_compress_data(uint8_t *src, uint8_t *dst, int srcSize);
int lz4_decompress_data(uint8_t *src, uint8_t *dst, int compressedSize, int maxSize);



#endif /* INC_COMPRESSION_H_ */
