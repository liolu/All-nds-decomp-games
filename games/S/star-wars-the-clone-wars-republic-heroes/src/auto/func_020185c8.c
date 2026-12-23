/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02018668();                 /* extern */
s32 func_0205c988();                        /* extern */
s32 func_0206ab28();                             /* extern */
s32 func_02080d9c();                        /* extern */
void *func_02081b28();                      /* extern */
s32 func_02081c50();                   /* extern */
s32 func_020834f4();                        /* extern */

void func_020185c8(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    void *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0xD0) == 0) {
        M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        var_r0                      = func_0206ab28(0x18);
        if (var_r0 != 0) {
            var_r0 = func_02080d9c(var_r0, M2C_FIELD(arg0, s32 *, 0xC8));
        }
        M2C_FIELD(arg0, s32 *, 0xC0) = var_r0;
        temp_r2                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), void **, 0xB4);
        func_02018668(arg0, func_0205c988(0x64 * M2C_FIELD(temp_r2, s32 *, 0x48), M2C_FIELD(temp_r2, s32 *, 0x4C)));
        M2C_FIELD(arg0, s32 *, 0xB8) = func_02081c50(M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0xC0), 4);
        temp_r0                      = func_0206ab28(0x38);
        var_r1                       = temp_r0;
        if (var_r1 != 0) {
            var_r1 = func_020834f4(temp_r0, M2C_FIELD(arg0, s32 *, 0xB8));
        }
        M2C_FIELD(arg0, void **, 0xBC)                         = func_02081b28(M2C_FIELD(arg0, s32 *, 0xC4), var_r1);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 0x2C) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xBC), s32 *, 4)    = (s32) M2C_FIELD(arg0, s32 *, 0xD4);
    }
}
