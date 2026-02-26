/*
 * lz4_compress.c
 *
 *  Created on: Feb 26, 2026
 *      Author: User
 */

#include "compression.h"
#include "lz4.h"

int lz4_compress_data(uint8_t *src, uint8_t *dst, int srcSize)
{
    return LZ4_compress_default((const char*)src, (char*)dst, srcSize, srcSize*2);
}

int lz4_decompress_data(uint8_t *src, uint8_t *dst, int compressedSize, int maxSize)
{
    return LZ4_decompress_safe((const char*)src, (char*)dst, compressedSize, maxSize);
}
