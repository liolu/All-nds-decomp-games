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
extern u8 data_02164f80;

void func_020acdc0(void) {
    if ((func_0204025c(0x3D6) == 1) && (func_0204025c(0x64C) == 1) && (func_0204025c(0x64D) == 0) &&
        ((u32) M2C_FIELD(&data_0215a150, u16 *, 0xA) >= 1U) && (M2C_FIELD(&data_0215a150, s8 *, 6) == 3) &&
        (func_0204025c(0x30D) == 1) && (func_0202c094() >= 0xFU) && (func_0202c094() < 0x11U) && (data_02164f80 == 5) &&
        (((data_0215cc6e == 0) && ((u32) *func_02031020(0x42) < 0x4E20U) && (data_0215cc6b != 0x42)) ||
         ((data_0215cc6e == 1) && ((u32) *func_02031020(0x41) < 0x4E20U) && (data_0215cc6b != 0x41)))) {
        func_02040218(0x64D);
        func_020aba4c(0x32F);
        return;
    }
    if ((func_0204025c(0x3DB) == 1) && (func_0204025c(0x656) == 0) && ((u32) (u8) M2C_FIELD(&data_0215a150, s8 *, 6) <= 1U) &&
        (func_0204025c(0x30D) == 1) && (func_0202c094() >= 0x12U) && (func_0202c094() < 0x14U) && (data_02164f80 == 5) &&
        (((u32) (M2C_FIELD(func_02031020(0x3C), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
        (((u32) (M2C_FIELD(func_02031020(0x3E), s32 *, 4) << 0xC) >> 0x1F) == 1) &&
        (((data_0215cc6e == 0) && ((u32) *func_02031020(0x3E) < 0x2710U) && (data_0215cc6b != 0x3E)) ||
         ((data_0215cc6e == 1) && ((u32) *func_02031020(0x3C) < 0x2710U) && (data_0215cc6b != 0x3C)))) {
        func_02040218(0x656);
        func_020aba4c(0x336);
        return;
    }
    if ((u32) (u8) M2C_FIELD(&data_0215a150, s8 *, 6) > 1U) {
        return;
    }
    if (func_0204025c(0x798) != 0) {
        return;
    }
    if (func_0204025c(0x30D) != 1) {
        return;
    }
    if (func_0202c094() < 0x10U) {
        return;
    }
    if (func_0202c094() >= 0x12U) {
        return;
    }
    if (data_02164f80 != 5) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x3E), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x57), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x4A), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if ((u32) *func_02031020(0x3E) < 0xEA60U) {
        return;
    }
    if (data_0215cc6b == 0x3E) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x3E), u8 *, 0x30) != 4) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x57), u8 *, 0x30) != 4) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x4A), u8 *, 0x30) != 4) {
        return;
    }
    func_02040218(0x798);
    func_020aba4c(0xEB);
}
