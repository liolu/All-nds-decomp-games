#include "m2c.h"

extern s32 data_0217fb70;
typedef struct {
    s32 *p;
    u16 h;
} S;

void func_020ab09c(S *arg0) {
    arg0->p = &data_0217fb70;
    arg0->h = 0xFFFF;
}
