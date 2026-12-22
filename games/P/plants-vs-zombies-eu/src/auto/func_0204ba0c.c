/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02039734(); /* extern */

void func_0204ba0c(M2C_UNK arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, s32 *, 0x78);
    temp_r2 = M2C_FIELD(arg1, s32 *, 0x74);
    func_02039734(arg0, (s16) (M2C_FIELD(arg1, s32 *, 0x2C) + temp_r2), (s16) (M2C_FIELD(arg1, s32 *, 0x30) + temp_r3),
                  (s16) ((M2C_FIELD(arg1, s32 *, 0x34) - temp_r2) - M2C_FIELD(arg1, s32 *, 0x7C)),
                  (s32) (s16) ((M2C_FIELD(arg1, s32 *, 0x38) - temp_r3) - M2C_FIELD(arg1, s32 *, 0x80)));
}
