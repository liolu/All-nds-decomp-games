/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02022df8();
void func_01ff80e0();
void func_02002968();
extern M2C_UNK data_021de1b0;
void func_020231a0(void *arg0) {
    s32 var_r5;
    u8 *var_r4;
    u8 var_r0;
    var_r4 = arg0 + 0x48;
    var_r0 = *((u8 *) (((s8 *) arg0) + 0x48));
    if (var_r0 != 0) {
        do {
            if (var_r0 != 0) {
                var_r5 = 1;
                var_r5 = (*((s32 *) (((s8 *) (&data_021de1b0)) + 0x3C))) +
                         ((var_r0 - var_r5) * (*((u16 *) (((s8 *) (&data_021de1b0)) + 0x3A))));
            } else {
                var_r5 = 0;
            }
            if (func_02022df8(var_r5) == 0) {
                *var_r4 = *((u8 *) (((s8 *) var_r5) + 8));
                if (var_r5) {
                    func_01ff80e0(*((s32 *) (((s8 *) var_r5) + 4)), var_r5 + 4);
                    func_02002968(var_r5);
                    *((s32 *) (((s8 *) var_r5) + 0))              = (s32) (*((s32 *) (((s8 *) (&data_021de1b0)) + 0x34)));
                    *((s32 *) (((s8 *) (&data_021de1b0)) + 0x34)) = var_r5;
                    *((u16 *) (((s8 *) (&data_021de1b0)) + 0x38)) =
                        (u16) ((*((u16 *) (((s8 *) (&data_021de1b0)) + 0x38))) + 1);
                }
            } else {
                var_r4 = 8 + var_r5;
            }
            var_r0 = *var_r4;
        } while (var_r0 != 0);
    }
}
