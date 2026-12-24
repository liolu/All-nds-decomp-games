/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
void func_02053b1c();
void func_02001498();
extern M2C_UNK data_0215e550;
extern M2C_UNK data_027e0118;
extern M2C_UNK data_027e0154;

void *func_02056b48(void *arg0) {
    s32 temp_r1;
    s32 var_r4;
    u32 var_r6;
    void **temp_r0;

    var_r6                         = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215e550;
    if (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x8C)) {
        var_r4 = 0;
        do {
            temp_r0 = *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + var_r4);
            if (temp_r0 != 0) {
                if (temp_r0 != 0) {
                    M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
                }
                *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x88) + var_r4) = 0;
            }
            var_r6 += 1;
            var_r4 += 4;
        } while (var_r6 < (u32) M2C_FIELD(arg0, u8 *, 0x8C));
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    }
    func_02053b1c((s32) arg0);
    func_02001498((s32) &data_027e0154, (s32) arg0);
    return arg0;
}
