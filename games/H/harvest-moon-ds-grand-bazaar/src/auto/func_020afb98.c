#include "m2c.h"

void *func_0201e334();                       /* extern */
s32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
M2C_UNK func_02040218();                         /* extern */
u32 func_0204025c();                             /* extern */
u32 func_020aba4c();                         /* extern */
extern M2C_UNK data_0215a150;
extern u8 data_0215cc65;
extern u8 data_0215cc6b;

u32 func_020afb98(void) {
    s32 temp_r4;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u8 temp_r0;

    temp_r4   = func_0202c094();
    temp_r0_4 = func_0204025c(0xE03);
    if (temp_r0_4 != 0) {
        return temp_r0_4;
    }
    if ((func_0204025c(0x78B) == 0) && ((s32) M2C_FIELD(&data_0215a150, s8 *, 6) >= 0) &&
        ((s32) M2C_FIELD(&data_0215a150, s8 *, 6) <= 2) && ((u32) data_0215cc65 <= 1U) && (temp_r4 >= 0xA) &&
        (temp_r4 < 0xD) && ((u32) *func_02031020(0x50) >= 0xEA60U) && (M2C_FIELD(func_0201e334(0x50), u8 *, 0x30) == 0x1E)) {
        func_02040218(0x78B);
        return func_020aba4c(0xDE);
    }
    if ((func_0204025c(0x792) == 0) && (func_0204025c(0x30D) == 1)) {
        if ((M2C_FIELD(&data_0215a150, s8 *, 6) != 0) && (M2C_FIELD(&data_0215a150, s8 *, 6) != 3)) {
            goto block_26;
        }
        if ((temp_r4 >= 0xA) && (temp_r4 < 0xD) && ((u32) *func_02031020(0x50) >= 0x9C40U) &&
            (M2C_FIELD(func_0201e334(0x50), u8 *, 0x30) == 0x1E) &&
            (((u32) (M2C_FIELD(func_02031020(0x50), s32 *, 4) << 0xC) >> 0x1F) != 0)) {
            if ((((u32) (M2C_FIELD(func_02031020(0x4C), s32 *, 4) << 0xC) >> 0x1F) != 0) && (data_0215cc6b != 0x4C)) {
                func_02040218(0x792);
                return func_020aba4c(0xE5);
            }
            goto block_26;
        }
        goto block_26;
    }
block_26:
    temp_r0_3 = func_0204025c(0x7A3);
    if (temp_r0_3 != 0) {
        return temp_r0_3;
    }
    if (temp_r4 < 0x18) {
        return temp_r0_3;
    }
    if (temp_r4 >= 0x1D) {
        return temp_r0_3;
    }
    temp_r0_2 = (u32) (M2C_FIELD(func_02031020(0x50), s32 *, 4) << 0xC) >> 0x1F;
    if (temp_r0_2 == 0) {
        return temp_r0_2;
    }
    temp_r0 = M2C_FIELD(func_0201e334(0x50), u8 *, 0x30);
    if (temp_r0 != 0x1E) {
        return (u32) temp_r0;
    }
    func_02040218(0x7A3);
    return func_020aba4c(0xFC);
}
