#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
s32 func_0204025c();                             /* extern */
M2C_UNK func_020aba4c();                         /* extern */
extern M2C_UNK data_02157d60;
extern M2C_UNK data_0215a150;
extern u8 data_0215cc6b;
extern u8 data_0215cc6e;

void func_020aedec(void) {
    u16 *temp_r0;
    u16 *temp_r0_2;

    if ((data_0215cc6e == 0) && (data_0215cc6b == 0xFF)) {
        if ((((u32) (M2C_FIELD(func_02031020(0x48), s32 *, 4) << 6) >> 0x1D) == 1) &&
            (((u32) (M2C_FIELD(func_02031020(0x48), s32 *, 4) << 5) >> 0x1F) == 0) &&
            ((u32) M2C_FIELD(&data_02157d60, u8 *, 0x8A) >= 0x1EU) && (func_0204025c(0x30D) == 1) &&
            (func_0202c094() >= 0x11U) && (func_0202c094() < 0x13U) && ((u32) *func_02031020(0x48) >= 0x2710U) &&
            (M2C_FIELD(func_0201e334(0x48), u8 *, 0x30) == 0x21)) {
            temp_r0                      = func_02031020(0x48);
            M2C_FIELD(temp_r0, s32 *, 4) = (s32) (M2C_FIELD(temp_r0, s32 *, 4) | 0x04000000);
            func_020aba4c(0x307);
            return;
        }
        if ((((u32) (M2C_FIELD(func_02031020(0x48), s32 *, 4) << 6) >> 0x1D) == 2) &&
            (((u32) (M2C_FIELD(func_02031020(0x48), s32 *, 4) << 5) >> 0x1F) == 0) &&
            ((u32) M2C_FIELD(&data_02157d60, u8 *, 0x8A) >= 0x32U) && (func_0204025c(0xE) == 1) &&
            (func_0204025c(0x30D) == 1) && (func_0202c094() >= 0x11U) && (func_0202c094() < 0x13U) &&
            ((u32) *func_02031020(0x48) >= 0x4E20U) && (M2C_FIELD(func_0201e334(0x48), u8 *, 0x30) == 0x21)) {
            temp_r0_2                      = func_02031020(0x48);
            M2C_FIELD(temp_r0_2, s32 *, 4) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 4) | 0x04000000);
            func_020aba4c(0x308);
            return;
        }
        goto block_23;
    }
block_23:
    if (M2C_FIELD(&data_0215a150, s8 *, 4) == 3) {
        return;
    }
    if (func_0204025c(0x78F) != 0) {
        return;
    }
    if (func_0204025c(0x30D) != 1) {
        return;
    }
    if (func_0202c094() < 6U) {
        return;
    }
    if (func_0202c094() >= 9U) {
        return;
    }
    if ((u32) *func_02031020(0x48) < 0x9C40U) {
        return;
    }
    if (((u32) (M2C_FIELD(func_02031020(0x48), s32 *, 4) << 0xC) >> 0x1F) != 1) {
        return;
    }
    if (M2C_FIELD(func_0201e334(0x48), u8 *, 0x30) != 0x21) {
        return;
    }
    func_02040218(0x78F);
    func_020aba4c(0xE2);
}
