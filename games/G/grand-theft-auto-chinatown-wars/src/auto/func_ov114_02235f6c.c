/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov114_02236280();
s32 func_ov114_02236568();
extern M2C_UNK data_021eb854;
extern M2C_UNK data_ov114_02236cdc;
void func_ov114_02235f6c(void *arg0) {
    s32 temp_r0;
    u8 temp_r7;
    u8 var_r6;
    unsigned short new_var;
    if (((u32) ((*((s32 *) (((s8 *) arg0) + 0x94))) - 3)) > 1U) {
        temp_r7                           = *((u8 *) (((s8 *) arg0) + 0x228));
        *((u8 *) (((s8 *) arg0) + 0x228)) = 0xFFU;
        var_r6                            = 0;
        do {
            new_var = 8;
            if ((*((u8 *) (((s8 *) (&data_ov114_02236cdc)) + var_r6))) == (*((u8 *) (((s8 *) (&data_021eb854)) + new_var)))) {
                *((u8 *) (((s8 *) arg0) + 0x228)) = var_r6;
            }
            var_r6 += 1;
        } while (((u32) var_r6) < 0x14U);
        if (temp_r7 != (*((u8 *) (((s8 *) arg0) + 0x228)))) {
            func_ov114_02236280((s32) arg0);
        }
        if (((*((u8 *) (((s8 *) (&data_021eb854)) + 5))) != 0) &&
            ((*((u8 *) (((s8 *) arg0) + 0x229))) != (*((u8 *) (((s8 *) (&data_021eb854)) + 7))))) {
            *((u8 *) (((s8 *) arg0) + 0x229)) = (u8) (*((u8 *) (((s8 *) (&data_021eb854)) + 7)));
            func_ov114_02236280((s32) arg0);
        }
        temp_r0 = func_ov114_02236568((s32) arg0, *((s32 *) (((s8 *) (&data_021eb854)) + 0xC)));
        if (((*((s32 *) (((s8 *) arg0) + 0x230))) != temp_r0) && (temp_r0 != (-1))) {
            *((s32 *) (((s8 *) arg0) + 0x230)) = temp_r0;
            *((s32 *) (((s8 *) arg0) + 0x6A8)) = 1;
        }
    }
}
