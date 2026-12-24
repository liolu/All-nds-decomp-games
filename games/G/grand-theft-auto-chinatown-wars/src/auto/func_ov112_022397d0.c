/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02011128();
void func_ov112_02236de4();
void func_ov112_02236a2c();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

void func_ov112_022397d0(void *arg0) {
    s32 temp_r3;
    s32 temp_r5;
    s32 var_r2;
    void *temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(&data_021e1a3c, void **, 4);
    if (M2C_FIELD(temp_r4, u8 *, 0xA6D) == 0) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0);
        var_r2  = 0;
        temp_r1 = M2C_FIELD(arg0, void **, 4);
        if ((temp_r3 != 0xD) && (temp_r3 != 0xE) && ((s32) M2C_FIELD(arg0, s32 *, 8) >= 0x87)) {
            var_r2 = 1;
        }
        if (temp_r1 != NULL) {
            temp_r5 = M2C_FIELD(temp_r1, s32 *, 0x84);
            if (temp_r5 != 0) {
                if (var_r2 != 0) {
                    func_02011128((s32) &data_021818e4, 0x13F, 0x40);
                    func_ov112_02236de4((s32) temp_r4, temp_r5);
                    func_ov112_02236a2c((s32) temp_r4, 0);
                    return;
                }
                func_ov112_02236a2c((s32) temp_r4, (s32) temp_r1);
                return;
            }
            func_ov112_02236a2c((s32) temp_r4, 0);
        }
    }
}
