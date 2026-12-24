/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02023094();
void func_01ff80e0();
void func_02002968();
extern M2C_UNK data_021de1b0;
extern M2C_UNK data_021de1f0;
void func_02023204(void *arg0, s32 arg1) {
    s32 var_r5;
    u8 *var_r4;
    u8 var_r0;
    s32 *new_var;
    var_r4 = arg0 + 0x49;
    var_r0 = *((u8 *) (((s8 *) arg0) + 0x49));
    if (var_r0 != 0) {
        arg1 = arg1;
        arg1 += 0x30;
        do {
            if (var_r0 != 0) {
                var_r5 = (*((s32 *) (((s8 *) (&data_021de1b0)) + 0x50))) +
                         ((*((u16 *) (((s8 *) (&data_021de1f0)) + 0xE))) * (var_r0 - 1));
            } else {
                var_r5 = 0;
            }
            if (func_02023094(var_r5, arg1) == 0) {
                *var_r4 = *((u8 *) (((s8 *) var_r5) + 4));
                new_var = (s32 *) (((s8 *) var_r5) + 0);
                if (var_r5 != 0) {
                    func_01ff80e0(*((s32 *) (((s8 *) var_r5) + 8)), var_r5 + 8);
                    func_02002968(var_r5);
                    *new_var                                      = (s32) (*((s32 *) (((s8 *) (&data_021de1b0)) + 0x48)));
                    *((s32 *) (((s8 *) (&data_021de1b0)) + 0x48)) = var_r5;
                    *((u16 *) (((s8 *) (&data_021de1f0)) + 0xC))  = (u16) ((*((u16 *) (((s8 *) (&data_021de1f0)) + 0xC))) + 1);
                }
            } else {
                var_r4 = var_r5 + 4;
            }
            var_r0 = *var_r4;
        } while (var_r0 != 0);
    }
}
