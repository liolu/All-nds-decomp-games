#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                     /* extern */
extern M2C_UNK data_0215a150;

void func_020af658(void) {
    if (M2C_FIELD(&data_0215a150, s8 *, 6) != 4) {
        return;
    }
    if (func_0204025c(0x30D) != 1) {
        return;
    }
    if (func_0202c094() < 0xAU) {
        return;
    }
    if (func_0202c094() >= 0xCU) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x57), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x4A), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x5D), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x57), u8 *, 0x30) != 0x17) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x4A), u8 *, 0x30) != 0x17) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x5D), u8 *, 0x30) != 0x17) {
        return;
    }
    if ((func_0204025c(0x781) == 0) && ((u32) *func_02031020(0x57) >= 0x7530U) && ((u32) *func_02031020(0x4A) >= 0x7530U) &&
        ((u32) *func_02031020(0x5D) >= 0x7530U)) {
        func_02040218(0x781);
        func_020aba4c(0xD4);
        return;
    }
    if (func_0204025c(0x3CC) != 1) {
        return;
    }
    if (func_0204025c(0x797) != 0) {
        return;
    }
    if ((u32) *func_02031020(0x57) < 0xC350U) {
        return;
    }
    if ((u32) *func_02031020(0x4A) < 0xC350U) {
        return;
    }
    if ((u32) *func_02031020(0x5D) < 0xC350U) {
        return;
    }
    func_02040218(0x797);
    func_020aba4c(0xEA);
}
