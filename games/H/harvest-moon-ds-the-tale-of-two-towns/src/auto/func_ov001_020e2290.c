/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
M2C_UNK *func_ov001_0212221c();                     /* extern */
extern M2C_UNK data_0203f7c8;
extern M2C_UNK data_0203f810;
extern M2C_UNK data_0203f978;
extern M2C_UNK data_0203fa50;
extern M2C_UNK data_0203fbb8;
extern M2C_UNK data_0203fd20;
extern M2C_UNK data_020402c0;

M2C_UNK *func_ov001_020e2290(u32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;

    if ((u32) (u8) (arg0 + 0xF7) <= 2U) {
        return &data_0203f978;
    }
    if (arg0 == 7) {
        return &data_0203f7c8;
    }
    if (arg0 < 0xCU) {
        func_02029964();
        return NULL;
    }
    if (arg0 < 0x11U) {
        temp_r0 = arg0 - 0xC;
        if ((u32) temp_r0 >= 5U) {
            var_r0_4 = 0;
        } else {
            var_r0_4 = (temp_r0 * 0x48) + (s32) &data_0203fbb8;
        }
        return (M2C_UNK *) var_r0_4;
    }
    if (arg0 < 0x16U) {
        temp_r0_2 = arg0 - 0x11;
        if ((u32) temp_r0_2 >= 5U) {
            var_r0_3 = 0;
        } else {
            var_r0_3 = (temp_r0_2 * 0x48) + (s32) &data_0203fa50;
        }
        return (M2C_UNK *) var_r0_3;
    }
    if (arg0 < 0x2AU) {
        temp_r0_3 = arg0 - 0x16;
        if ((u32) temp_r0_3 >= 0x14U) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = (temp_r0_3 * 0x48) + (s32) &data_020402c0;
        }
        return (M2C_UNK *) var_r0_2;
    }
    if (arg0 < 0x3EU) {
        temp_r0_4 = arg0 - 0x2A;
        if ((u32) temp_r0_4 >= 0x14U) {
            var_r0 = 0;
        } else {
            var_r0 = (temp_r0_4 * 0x48) + (s32) &data_0203fd20;
        }
        return (M2C_UNK *) var_r0;
    }
    if (arg0 == 0x96) {
        return &data_0203f810;
    }
    if ((arg0 >= 0xEAU) && (arg0 < 0xFCU)) {
        return func_ov001_0212221c();
    }
    if ((arg0 >= 0x84U) && (arg0 < 0x95U)) {
        return NULL;
    }
    func_02029964();
    return NULL;
}
