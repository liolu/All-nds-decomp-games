#include "m2c.h"

void *func_0201e334();                       /* extern */
u32 func_0202c094();                                /* extern */
u16 *func_02031020();                        /* extern */
u32 func_02040218();                             /* extern */
u32 func_0204025c();                             /* extern */
extern M2C_UNK data_02157d60;
extern M2C_UNK data_0215a150;
extern s8 data_0215cc65;
extern u8 data_0215cc6b;
extern u8 data_0215cc6e;
extern u8 data_02164f80;

u32 func_020af058(void) {
    u16 *temp_r0_8;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u8 temp_r0;
    u8 var_r0;

    temp_r0_7 = func_0204025c(0xE03);
    if (temp_r0_7 == 1) {
        return temp_r0_7;
    }
    temp_r0_6 = func_0204025c(0x13);
    if (temp_r0_6 == 1) {
        return temp_r0_6;
    }
    var_r0 = data_0215cc6e;
    if (var_r0 == 0) {
        var_r0 = data_0215cc6b;
        if (var_r0 == 0xFF) {
            temp_r0_5 = (u32) (M2C_FIELD(func_02031020(0x48), s32 *, 4) << 6) >> 0x1D;
            if (temp_r0_5 != 3) {
                return temp_r0_5;
            }
            temp_r0_4 = (u32) (M2C_FIELD(func_02031020(0x48), s32 *, 4) << 5) >> 0x1F;
            if (temp_r0_4 != 0) {
                return temp_r0_4;
            }
            if ((u32) M2C_FIELD(&data_02157d60, u8 *, 0x8A) < 0x50U) {
                return (u32) M2C_FIELD(&data_02157d60, u8 *, 0x8A);
            }
            if (data_02164f80 != 3) {
                return (u32) data_02164f80;
            }
            if (M2C_FIELD(&data_0215a150, s8 *, 4) == 3) {
                return (u32) M2C_FIELD(&data_0215a150, s8 *, 4);
            }
            if ((s32) data_0215cc65 > 1) {
                return (u32) data_0215cc65;
            }
            temp_r0_3 = func_0202c094();
            if (temp_r0_3 < 0x18U) {
                return temp_r0_3;
            }
            temp_r0_2 = func_0202c094();
            if (temp_r0_2 >= 0x1AU) {
                return temp_r0_2;
            }
            if ((u32) *func_02031020(0x48) < 0x9C40U) {
                return 0x9C40U;
            }
            temp_r0 = M2C_FIELD(func_0201e334(0x48), u8 *, 0x30);
            if (temp_r0 != 6) {
                return (u32) temp_r0;
            }
            temp_r0_8                      = func_02031020(0x48);
            M2C_FIELD(temp_r0_8, s32 *, 4) = (s32) (M2C_FIELD(temp_r0_8, s32 *, 4) | 0x04000000);
            return func_02040218(0xE07);
        }
    }
    return (u32) var_r0;
}
