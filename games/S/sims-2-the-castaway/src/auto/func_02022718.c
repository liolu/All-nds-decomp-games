#include "m2c.h"

M2C_UNK func_0204c4e0(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
s32 func_0208fa44(s32);                             /* extern */

void func_02022718(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r1;

    temp_r5 = (M2C_FIELD(arg0, s32 *, 0x190) * 0xF8) + M2C_FIELD(arg0, s32 *, 0x170);
    if (!(M2C_FIELD(temp_r5, u16 *, 0xD8) & 2)) {
        return;
    }
    if (M2C_FIELD(temp_r5, u16 *, 0x34) & 1) {
        return;
    }
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x194) + 1;
    M2C_FIELD(arg0, s32 *, 0x194) = temp_r0;
    if (temp_r0 <= 6) {
        return;
    }
    var_r1 = func_0208fa44(M2C_FIELD(temp_r5, s32 *, 0x40)) + 1;
    if (var_r1 > 0x5B) {
        var_r1 = 0x58;
    }
    func_0204c4e0(temp_r5, var_r1, 0x5C, -1);
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
}
