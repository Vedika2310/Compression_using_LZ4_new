/*
 * delta.c
 *
 *  Created on: Feb 26, 2026
 *      Author: User
 */


#include "compression.h"

void delta_encode(int16_t *input, int16_t *output, int size)
{
    output[0] = input[0];

    for(int i = 1; i < size; i++)
    {
        output[i] = input[i] - input[i-1];
    }
}

void delta_decode(int16_t *input, int16_t *output, int size)
{
    output[0] = input[0];

    for(int i = 1; i < size; i++)
    {
        output[i] = input[i] + output[i-1];
    }
}
