#include "m2c.h"

extern s32 data_0218a0ac;
typedef struct {
    s32 *p;
    u16 h;
} S;

void func_020a61a4(S *arg0) {
    arg0->p = &data_0218a0ac;
    arg0->h = 0xFFFF;
}
