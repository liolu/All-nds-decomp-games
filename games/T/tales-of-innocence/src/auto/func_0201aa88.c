/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
s32 func_0201b80c();                        /* extern */
M2C_UNK func_0204678c();            /* extern */
M2C_UNK func_02046990();            /* extern */

void func_0201aa88(void *arg0) {
    if (func_0201b80c(func_02018e4c() + 0xF54, 0x66) <= 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0x64;
    }
    if (func_0201b80c(func_02018e4c() + 0xF54, 0x67) <= 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    M2C_FIELD(arg0, s16 *, 0xC) = 0x64;
    if (func_0201b80c(func_02018e4c() + 0xF54, 0x69) <= 0) {
        func_0204678c(0, arg0 + 0xE, 0x48);
    }
    if (func_0201b80c(func_02018e4c() + 0xF54, 0x6D) <= 0) {
        func_02046990(arg0 + 0x58, 0, 0x8C);
    }
    if (func_0201b80c(func_02018e4c() + 0xF54, 0x6A) <= 0) {
        func_02046990(arg0 + 0xE7, 0, 0x16);
        M2C_FIELD(arg0, s16 *, 0xFE) = 0;
    }
    if (func_0201b80c(func_02018e4c() + 0xF54, 0x6E) <= 0) {
        M2C_FIELD(arg0, s16 *, 0xE4) = 0;
    }
}
