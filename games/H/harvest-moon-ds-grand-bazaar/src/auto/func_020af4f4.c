#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                     /* extern */
extern M2C_UNK data_0215a150;
extern u8 data_02164f80;

void func_020af4f4(void) {
    if ((s32) M2C_FIELD(&data_0215a150, s8 *, 6) < 0) {
        return;
    }
    if ((s32) M2C_FIELD(&data_0215a150, s8 *, 6) > 2) {
        return;
    }
    if (func_0204025c(0x7A4) != 0) {
        return;
    }
    if (func_0204025c(0x30D) != 1) {
        return;
    }
    if (func_0202c094() < 0x13U) {
        return;
    }
    if (func_0202c094() >= 0x16U) {
        return;
    }
    if (data_02164f80 != 5) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x3D), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x51), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x57), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x4A), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if ((u32) *func_02031020(0x3D) < 0x9C40U) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x3D), u8 *, 0x30) != 0x16) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x51), u8 *, 0x30) != 0x16) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x57), u8 *, 0x30) != 0x16) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x4A), u8 *, 0x30) != 0x16) {
        return;
    }
    func_02040218(0x7A4);
    func_020aba4c(0xFD);
}
