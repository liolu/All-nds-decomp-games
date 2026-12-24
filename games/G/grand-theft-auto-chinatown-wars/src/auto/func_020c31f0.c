/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c2e80();
void func_020c34c4();
void func_020c31f0(void *arg0, s32 arg1) {
    s32 var_r0;
    void *temp_r0;
    void *temp_r0_3;
    void *temp_r0_4;

    if (M2C_FIELD(arg0, u8 *, 6) != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0);
        if ((temp_r0 != NULL) && (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32(**)(), 8)(temp_r0) == 0)) {
            M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0xE8) = 0;
            if (M2C_FIELD(arg0, u8 *, 6) == 2) {
                var_r0 = func_020c2e80((s32) M2C_FIELD(arg0, void **, 0));
                if (var_r0 <= 0) {
                    var_r0 = 0 - var_r0;
                }
                if (var_r0 > 0xE39) {
                    temp_r0_3 = M2C_FIELD(arg0, void **, 0);
                    M2C_FIELD(M2C_FIELD(temp_r0_3, void **, 0), M2C_UNK(**)(), 0x14)(temp_r0_3, 1, 0, 0);
                }
            } else {
                M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0), M2C_UNK(**)(), 0x14)(M2C_FIELD(arg0, void **, 0),
                                                                                                   0, 0, 0);
            }
            M2C_FIELD(arg0, u8 *, 6) = 0U;
        }
    }
    func_020c34c4((s32) arg0);
    temp_r0_4 = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_r0_4, void **, 0), M2C_UNK(**)(), 0x30)(temp_r0_4, arg1);
}
