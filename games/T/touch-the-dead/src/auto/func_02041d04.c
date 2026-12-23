/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02000ffc();                                /* extern */
s32 func_02001a9c();                                /* extern */
extern u16 data_020cbe84;

void func_02041d04(void *arg0) {
    if (func_02000ffc() != 0) {
        if ((2 & data_020cbe84) && (M2C_FIELD(arg0, s32 *, 0x12C) != 0xC657196A) && (func_02001a9c() != 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = 0xC657196A;
        }
        if ((0x400 & data_020cbe84) && (M2C_FIELD(arg0, s32 *, 0x12C) != 0xB73394D2) && (func_02001a9c() != 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = 0xB73394D2;
        }
        if ((0x800 & data_020cbe84) && (M2C_FIELD(arg0, s32 *, 0x12C) != 0x5C71CFFE) && (func_02001a9c() != 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = 0x5C71CFFE;
        }
        if ((1 & data_020cbe84) && (M2C_FIELD(arg0, s32 *, 0x12C) != 0xF064E4D4) && (func_02001a9c() != 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = 0xF064E4D4;
        }
    } else {
        if ((data_020cbe84 & 0x80) && (M2C_FIELD(arg0, s32 *, 0x12C) != 0xC657196A) && (func_02001a9c() != 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = 0xC657196A;
        }
        if ((data_020cbe84 & 0x40) && (M2C_FIELD(arg0, s32 *, 0x12C) != 0xB73394D2) && (func_02001a9c() != 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = 0xB73394D2;
        }
        if ((0x20 & data_020cbe84) && (M2C_FIELD(arg0, s32 *, 0x12C) != 0x5C71CFFE) && (func_02001a9c() != 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = 0x5C71CFFE;
        }
        if ((0x10 & data_020cbe84) && (M2C_FIELD(arg0, s32 *, 0x12C) != 0xF064E4D4) && (func_02001a9c() != 0)) {
            M2C_FIELD(arg0, s32 *, 0x130) = 0xF064E4D4;
        }
    }
}
