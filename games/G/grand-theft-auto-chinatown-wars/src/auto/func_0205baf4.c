/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_0205baf4(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r6;
    u8 temp_r0;
    void *temp_r1;
    void *var_r0;

    temp_r4 = arg0 + 0xB8;
    temp_r6 = arg1 * 4;
    temp_r1 = *(s32 *) ((s8 *) temp_r4 + temp_r6);
    if (temp_r1 != NULL) {
        temp_r0 = M2C_FIELD(temp_r1, u8 *, 0x14);
        if (temp_r0 == 2) {
            var_r0 = M2C_FIELD(temp_r1, void **, 0x2C);
        } else if (temp_r0 == 3) {
            var_r0 = M2C_FIELD(M2C_FIELD(temp_r1, void **, 0x2C), void **, 0xC);
        } else {
            var_r0 = NULL;
        }
        if (var_r0 != NULL) {
            func_02007ac4((s32) &data_027e0118, (s32) temp_r1, 1);
        } else {
            func_02007ac4((s32) &data_027e0118, (s32) temp_r1, 0);
        }
        *(s32 *) ((s8 *) temp_r4 + temp_r6) = 0;
        M2C_FIELD(arg0, u8 *, 0xD4)         = (u8) (M2C_FIELD(arg0, u8 *, 0xD4) - 1);
    }
}
