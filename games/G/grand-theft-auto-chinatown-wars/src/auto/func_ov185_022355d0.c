/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov185_02235700();
extern M2C_UNK data_021eb854;
extern M2C_UNK data_ov185_02235978;
void func_ov185_022355d0(void *arg0) {
    u8 *new_var;
    u8 temp_r7;
    M2C_UNK *new_var2;
    u8 var_r5;
    if (((u32) ((*((s32 *) (((s8 *) arg0) + 0x94))) - 3)) > 1U) {
        temp_r7                           = *((u8 *) (((s8 *) arg0) + 0x204));
        *((u8 *) (((s8 *) arg0) + 0x204)) = 0xFFU;
        new_var2                          = &data_ov185_02235978;
        var_r5                            = 0;
        do {
            new_var = (u8 *) (((s8 *) new_var2) + var_r5);
            if ((*new_var) == (*((u8 *) (((s8 *) (&data_021eb854)) + 8)))) {
                *((u8 *) (((s8 *) arg0) + 0x204)) = var_r5;
            }
            var_r5 += 1;
        } while (((u32) var_r5) < 3U);
        if (temp_r7 != (*((u8 *) (((s8 *) arg0) + 0x204)))) {
            func_ov185_02235700((s32) arg0);
        }
    }
}
