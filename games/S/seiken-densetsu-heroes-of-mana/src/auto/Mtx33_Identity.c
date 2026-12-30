#include "m2c.h"

typedef struct {
    s32 m[9];
} Mtx33;

void Mtx33_Identity(Mtx33 *mtx) {
    mtx->m[0] = 0;
    mtx->m[1] = 0;
    mtx->m[2] = 0;
    mtx->m[3] = 0;
    mtx->m[4] = 0;
    mtx->m[5] = 0;
    mtx->m[6] = 0;
    mtx->m[7] = 0;
    mtx->m[8] = 0;
    mtx->m[0] = 0x10000;
    mtx->m[1] = 0;
    mtx->m[2] = 0;
    mtx->m[3] = 0;
    mtx->m[4] = 0x10000;
    mtx->m[5] = 0;
    mtx->m[6] = 0;
    mtx->m[7] = 0;
    mtx->m[8] = 0x10000;
}
