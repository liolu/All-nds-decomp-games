/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020275f8();  /* extern */
M2C_UNK func_02031b1c();             /* extern */
s32 func_02043f0c();                         /* extern */

void func_020383b8(void *arg0) {
    s32 var_r0;
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 8)                           = 0;
    temp_r2                                             = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r2, s32 *, 0x4C)                     = (s32) (M2C_FIELD(temp_r2, s32 *, 0x4C) & ~2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x60) = 0;
    var_r0                                              = func_02043f0c(0xD4);
    if (var_r0 != 0) {
        var_r0 = func_020275f8(var_r0, 0, 0, 5);
    }
    if (var_r0 != 0) {
        return;
    }
    func_02031b1c(M2C_FIELD(arg0, void **, 4), 3);
}
