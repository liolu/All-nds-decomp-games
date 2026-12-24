/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov184_022359a0();
extern M2C_UNK data_021eb854;
extern M2C_UNK data_ov184_02235a88;
void func_ov184_022357d4(void *arg0) {
    u8 temp_r7;
    u8 var_r5;
    s8 *new_var;
    if (((u32) ((*((s32 *) (((s8 *) arg0) + 0x94))) - 3)) > 1U) {
        temp_r7                           = *((u8 *) (((s8 *) arg0) + 0x210));
        *((u8 *) (((s8 *) arg0) + 0x210)) = 0xFFU;
        var_r5                            = 0;
        do {
            if ((*((u8 *) (((s8 *) (&data_ov184_02235a88)) + var_r5))) ==
                (*((u8 *) ((new_var = (s8 *) (&data_021eb854)) + 8)))) {
                *((u8 *) (((s8 *) arg0) + 0x210)) = var_r5;
            }
            var_r5 += 1;
        } while (((u32) var_r5) < 8U);
        if (temp_r7 != (*((u8 *) (((s8 *) arg0) + 0x210)))) {
            func_ov184_022359a0((s32) arg0);
        }
    }
}
