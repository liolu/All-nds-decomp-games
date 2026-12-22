#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
M2C_UNK func_02040394();              /* extern */

void func_02040458(void *arg0) {
    s32 var_r6;
    u8 temp_r7;
    void *temp_r0;
    void *temp_r1;
    void *var_r4;

    temp_r0 = M2C_FIELD(arg0, void **, 0xD4);
    var_r4  = M2C_FIELD(arg0, void **, 0x158);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u16 *, 0x12) != M2C_FIELD(arg0, u16 *, 0xD2))) {
        M2C_FIELD(arg0, void **, 0xD4) = NULL;
        M2C_FIELD(arg0, u16 *, 0xD0)   = (u16) (M2C_FIELD(arg0, u16 *, 0xD0) & ~1);
    }
    if (M2C_FIELD(arg0, u16 *, 0xD0) & 1) {
        temp_r1                      = M2C_FIELD(arg0, void **, 0xD4);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(temp_r1, s32 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_r1, s32 *, 0x34);
    }
    temp_r7 = M2C_FIELD(arg0, u8 *, 0xE);
    var_r6  = 0;
    if ((s32) temp_r7 > 0) {
        do {
            if (M2C_FIELD(var_r4, u8 *, 5) != 0) {
                func_02040394(arg0, var_r4);
            }
            var_r6 += 1;
            var_r4 += 0x28;
        } while (var_r6 < (s32) temp_r7);
    }
    if (M2C_FIELD(arg0, u8 *, 0xF) != 0) {
        return;
    }
    func_02028d00(arg0);
}
