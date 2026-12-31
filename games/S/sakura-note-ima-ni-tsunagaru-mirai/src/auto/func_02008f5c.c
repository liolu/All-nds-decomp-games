/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef struct {
    s32 m[4];
} Mtx22;

void func_02008f5c(Mtx22 *mtx, s32 sinVal, s32 cosVal) {
    mtx->m[0] = cosVal;
    mtx->m[1] = sinVal;
    mtx->m[2] = -sinVal;
    mtx->m[3] = cosVal;
}
