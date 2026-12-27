#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                         /* extern */
extern M2C_UNK data_0215a150;
extern u8 data_0215cc6b;
extern u8 data_0215cc6e;

void func_020aea88(void) {
    if ((func_0204025c(0x3DC) == 1) && (func_0204025c(0x656) == 1) && (func_0204025c(0x657) == 0) &&
        (func_0204025c(0x30D) == 1) && (func_0202c094() >= 0x14U) && (func_0202c094() < 0x16U) &&
        ((func_0204025c(0x342) == 1) || ((u32) M2C_FIELD(&data_0215a150, u8 *, 6) <= 1U)) &&
        (((u32) (M2C_FIELD(func_02031020(0x3C), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
        (((u32) (M2C_FIELD(func_02031020(0x3E), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
        (M2C_FIELD(func_0201e334(0x3C), u8 *, 0x30) == 0x1A) &&
        (((data_0215cc6e == 0) && ((u32) *func_02031020(0x3E) < 0x4E20U) && (data_0215cc6b != 0x3E)) ||
         ((data_0215cc6e == 1) && ((u32) *func_02031020(0x3C) < 0x4E20U) && (data_0215cc6b != 0x3C)))) {
        func_02040218(0x657);
        func_020aba4c(0x337);
        return;
    }
    if (func_0204025c(0x794) != 0) {
        return;
    }
    if (func_0204025c(0x30D) != 1) {
        return;
    }
    if ((s32) (s8) M2C_FIELD(&data_0215a150, u8 *, 6) < 2) {
        return;
    }
    if ((s32) (s8) M2C_FIELD(&data_0215a150, u8 *, 6) > 4) {
        return;
    }
    if (func_0202c094() < 8U) {
        return;
    }
    if (func_0202c094() >= 0xDU) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x3C), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x42), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if ((data_0215cc6b != 0x3C) && (data_0215cc6b != 0x42)) {
        if ((u32) *func_02031020(0x3C) < 0x9C40U) {
            return;
        }
        if (M2C_FIELD(func_0201e334(0x3C), u8 *, 0x30) != 0x1A) {
            return;
        }
        func_02040218(0x794);
        func_020aba4c(0xE7);
    }
}
