#include "m2c.h"
void func_020eac84(void *, s32, u16);
void func_020eabec(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0xB3; i < 0xC3; i++) {
        func_020eac84(arg0, arg1, i);
    }
}
