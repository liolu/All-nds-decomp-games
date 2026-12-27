#include "m2c.h"

extern s32 data_0217e330;
typedef struct {
    s32 *p;
    u16 h;
} S;

void func_020a1cf4(S *arg0) {
    arg0->p = &data_0217e330;
    arg0->h = 0xFFFF;
}
