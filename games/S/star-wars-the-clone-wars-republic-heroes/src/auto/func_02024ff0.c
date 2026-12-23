/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0202534c();              /* extern */
M2C_UNK func_0202544c();                      /* extern */
s32 func_0205c988();                        /* extern */
void *func_0206ab28();                           /* extern */
M2C_UNK func_0206ab7c();                      /* extern */

void func_02024ff0(void *arg0, s32 arg1) {
    void *temp_r2;
    void *temp_r4;
    void *var_r0;

    temp_r4 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r4 != NULL) {
        func_0202544c(temp_r4);
        func_0206ab7c(temp_r4);
    }
    var_r0 = func_0206ab28(0xA0);
    if (var_r0 != NULL) {
        var_r0 = func_0202534c(var_r0, arg1, *M2C_FIELD(arg0, s32 **, 8));
    }
    M2C_FIELD(arg0, void **, 0xC) = var_r0;
    M2C_FIELD(arg0, s32 *, 0x20)  = 0;
    temp_r2                       = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) =
        (s32) (func_0205c988(M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x9C), s32 *, 8) +
                                 M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r2, void **, 8), void **, 0x1C), s32 *, 0x50),
                             M2C_FIELD(arg0, s32 *, 0x28))
               << 0xC);
}
