/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200bf0c();                  /* extern */

void func_02023c48(void *arg0, s32 *arg1) {
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;

    M2C_FIELD(arg0, s16 *, 0x28) = (s16) *arg1;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        spC = (s32) M2C_FIELD(arg0, s16 *, 0x28);
        func_0200bf0c(M2C_FIELD(arg0, s32 *, 0x14), &spC);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        sp8 = (s32) M2C_FIELD(arg0, s16 *, 0x28);
        func_0200bf0c(M2C_FIELD(arg0, s32 *, 0x18), &sp8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        sp4 = (s32) M2C_FIELD(arg0, s16 *, 0x28);
        func_0200bf0c(M2C_FIELD(arg0, s32 *, 0x1C), &sp4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        sp0 = (s32) M2C_FIELD(arg0, s16 *, 0x28);
        func_0200bf0c(M2C_FIELD(arg0, s32 *, 0x20), &sp0);
    }
}
