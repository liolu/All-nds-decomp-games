#include "m2c.h"
void func_020d4930(void *, s32, u16);
void func_020d4a30(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0xb4; i < 0xc4; i++) {
        func_020d4930(arg0, arg1, i);
    }
}
