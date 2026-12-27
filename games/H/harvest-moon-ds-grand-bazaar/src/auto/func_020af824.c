#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                     /* extern */
extern M2C_UNK data_0215a150;
extern s8 data_0215cc65;
extern u8 data_02164f80;

void func_020af824(void) {
    if ((func_0204025c(0x77F) == 0) && (data_0215cc65 == 2)) {
        if ((func_0202c094() >= 0xDU) && (func_0202c094() < 0x11U) && (data_02164f80 == 5) &&
            (((u32) (M2C_FIELD(func_02031020(0x40), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
            (((u32) (M2C_FIELD(func_02031020(0x49), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
            ((u32) *func_02031020(0x40) >= 0x7530U) && ((u32) *func_02031020(0x49) >= 0x7530U) &&
            (M2C_FIELD(func_0201e334(0x40), u8 *, 0x30) == 0x14) && (M2C_FIELD(func_0201e334(0x49), u8 *, 0x30) == 0x14)) {
            func_02040218(0x77F);
            func_020aba4c(0xD2);
            return;
        }
        goto block_14;
    }
block_14:
    if ((func_0204025c(0x78E) == 0) && (func_0204025c(0x30D) == 1) &&
        ((u32) (u8) (s8) (M2C_FIELD(&data_0215a150, s8 *, 6) - 2) <= 1U) && (func_0202c094() >= 0x12U) &&
        (func_0202c094() < 0x14U) && (data_02164f80 == 5) &&
        (((u32) (M2C_FIELD(func_02031020(0x40), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
        (((u32) (M2C_FIELD(func_02031020(0x49), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
        (((u32) (M2C_FIELD(func_02031020(0x51), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
        (((u32) (M2C_FIELD(func_02031020(0x5C), s32 *, 4) << 0xC) >> 0x1F) == 1) && ((u32) *func_02031020(0x51) >= 0x9C40U) &&
        (M2C_FIELD(func_0201e334(0x40), u8 *, 0x30) == 0x14) && (M2C_FIELD(func_0201e334(0x49), u8 *, 0x30) == 0x14) &&
        (M2C_FIELD(func_0201e334(0x5C), u8 *, 0x30) == 0x14)) {
        func_02040218(0x78E);
        func_020aba4c(0xE1);
        return;
    }
    if (func_0204025c(0x79D) != 0) {
        return;
    }
    if ((u32) (u8) (s8) (M2C_FIELD(&data_0215a150, s8 *, 6) - 2) > 1U) {
        return;
    }
    if (func_0204025c(0x30D) != 1) {
        return;
    }
    if (func_0202c094() < 0x13U) {
        return;
    }
    if (func_0202c094() >= 0x15U) {
        return;
    }
    if (data_02164f80 != 5) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x40), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x49), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x5C), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if ((u32) *func_02031020(0x5C) < 0x9C40U) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x40), u8 *, 0x30) != 0x14) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x49), u8 *, 0x30) != 0x14) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x5C), u8 *, 0x30) != 0x14) {
        return;
    }
    func_02040218(0x79D);
    func_020aba4c(0xF1);
}
