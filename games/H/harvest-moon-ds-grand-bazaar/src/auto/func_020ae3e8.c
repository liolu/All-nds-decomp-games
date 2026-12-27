#include "m2c.h"

void *func_0201e334();                       /* extern */
s32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                         /* extern */
s32 func_020b361c();                                /* extern */
s32 func_020b3688();                                /* extern */
extern M2C_UNK data_02157d60;
extern M2C_UNK data_0215a150;
extern s8 data_0215cc65;
extern u8 data_0215cc6b;
extern u8 data_0215cc6e;
extern u8 data_02164f80;

void func_020ae3e8(void) {
    s32 temp_r4;

    temp_r4 = func_0202c094();
    if (func_020b361c() != 0) {
        if ((M2C_FIELD(&data_02157d60, u8 *, 0x89) != 0x42) && (M2C_FIELD(&data_02157d60, u8 *, 0x89) != 0x4C) &&
            (M2C_FIELD(&data_02157d60, u8 *, 0x89) != 0x55)) {
            goto block_6;
        }
        func_020aba4c(0x2A6);
        return;
    }
block_6:
    if (func_0204025c(0xE03) != 0) {
        return;
    }
    if (func_020b3688() == 1) {
        func_020aba4c(0x31F);
        return;
    }
    if ((u32) M2C_FIELD(&data_0215a150, u16 *, 0xA) >= 3U) {
        if ((M2C_FIELD(&data_0215a150, s8 *, 6) == 3) && (data_0215cc65 == 2)) {
            if ((temp_r4 >= 0xC) && (temp_r4 < 0x10) && (data_02164f80 == 5) &&
                (M2C_FIELD(func_0201e334(0x4C), u8 *, 0x30) == 0x1C) && (M2C_FIELD(func_0201e334(0x44), u8 *, 0x30) == 0x1C) &&
                (func_0204025c(0x649) == 1) && (func_0204025c(0x64A) == 0) &&
                (((data_0215cc6e == 0) && ((u32) *func_02031020(0x55) < 0xC350U) && (data_0215cc6b != 0x55)) ||
                 ((data_0215cc6e == 1) && ((u32) *func_02031020(0x4C) < 0xC350U) && (data_0215cc6b != 0x4C)))) {
                func_02040218(0x64A);
                func_020aba4c(0x32D);
                return;
            }
            goto block_29;
        }
        goto block_29;
    }
block_29:
    if ((u32) M2C_FIELD(&data_0215a150, u16 *, 0xA) >= 1U) {
        if ((func_0204025c(0x342) == 1) && (data_0215cc65 == 2)) {
            if ((temp_r4 >= 0xC) && (temp_r4 < 0x10) && (data_02164f80 == 5) && (func_0204025c(0x647) == 1) &&
                (func_0204025c(0x648) == 0) &&
                (((data_0215cc6e == 0) && ((u32) *func_02031020(0x55) < 0x4E20U) && (data_0215cc6b != 0x55)) ||
                 ((data_0215cc6e == 1) && ((u32) *func_02031020(0x4C) < 0x4E20U) && (data_0215cc6b != 0x4C)))) {
                func_02040218(0x648);
                func_020aba4c(0x32B);
                return;
            }
            goto block_46;
        }
        goto block_46;
    }
block_46:
    if (func_0204025c(0x782) != 0) {
        return;
    }
    if (func_0204025c(0x342) != 1) {
        return;
    }
    if (func_0204025c(0x30D) != 1) {
        return;
    }
    if (temp_r4 < 9) {
        return;
    }
    if (temp_r4 >= 0xB) {
        return;
    }
    if (data_02164f80 != 5) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x44), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x55), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if ((u32) *func_02031020(0x44) < 0x7530U) {
        return;
    }
    if ((u32) *func_02031020(0x55) < 0x7530U) {
        return;
    }
    if (data_0215cc6b == 0x55) {
        return;
    }
    func_02040218(0x782);
    func_020aba4c(0xD5);
}
