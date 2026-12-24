/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov186_02235818();
extern M2C_UNK data_021eb854;
extern M2C_UNK data_ov186_02235898;
void func_ov186_02235670(void *arg0) {
    u8 temp_r7;
    u8 var_r6;
    u8 *new_var;
    if (((u32) ((*((s32 *) (((s8 *) arg0) + 0x94))) - 3)) > 1U) {
        temp_r7                           = *((u8 *) (((s8 *) arg0) + 0x20C));
        *((u8 *) (((s8 *) arg0) + 0x20C)) = 0xFFU;
        var_r6                            = 0;
        do {
            if ((*((u8 *) (((s8 *) (&data_ov186_02235898)) + var_r6))) ==
                (*(new_var = (u8 *) (((s8 *) (&data_021eb854)) + 8)))) {
                *((u8 *) (((s8 *) arg0) + 0x20C)) = var_r6;
            }
            var_r6 += 1;
        } while (((u32) var_r6) < 5U);
        if (temp_r7 != (*((u8 *) (((s8 *) arg0) + 0x20C)))) {
            func_ov186_02235818((s32) arg0);
        }
        *((s32 *) (((s8 *) arg0) + 0x210)) = (s32) (*((s32 *) (((s8 *) (&data_021eb854)) + 0xC)));
    }
}
