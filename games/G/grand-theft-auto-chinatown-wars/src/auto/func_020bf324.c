/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af13c();
void func_020af1d4();
extern M2C_UNK data_ov000_0221afc8;
extern M2C_UNK data_ov000_0221afe4;
extern M2C_UNK data_ov000_0221b748;
extern M2C_UNK data_ov000_0221b8c8;
void func_020bf324(s32 arg0, s8 arg1, unsigned char arg2) {
    s32 var_r4;
    s32 temp_r0;
    M2C_UNK *var_r5;
    s32 sp0;
    sp0                                               = arg2;
    *((s8 *) (((s8 *) (&data_ov000_0221b8c8)) + 0xA)) = arg1;
    var_r4                                            = 0;
    *((s8 *) (((s8 *) (&data_ov000_0221b8c8)) + 0xB)) = (s8) sp0;
    if (((s32) (*((s32 *) (((s8 *) (&data_ov000_0221b748)) + 0x74)))) > 0) {
        var_r5 = &data_ov000_0221afc8;
        do {
            temp_r0 = *((s32 *) (((s8 *) var_r5) + 0x18C));
            if (temp_r0 == 2) {
                if (arg1 != 0) {
                    func_020af13c((s32) (&data_ov000_0221afe4), var_r4);
                } else {
                    func_020af1d4((s32) (&data_ov000_0221afe4), var_r4);
                }
            } else if (temp_r0 == 1) {
                if (sp0 != 0) {
                    func_020af13c((s32) (&data_ov000_0221afe4), var_r4);
                } else {
                    func_020af1d4((s32) (&data_ov000_0221afe4), var_r4);
                }
            }
            var_r4 += 1;
            var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0x28);
        } while (var_r4 < ((s32) (*((s32 *) (((s8 *) (&data_ov000_0221b748)) + 0x74)))));
    }
}
