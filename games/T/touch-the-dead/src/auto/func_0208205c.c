/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02080d70();                         /* extern */
s32 func_0208fa1c();                  /* extern */
extern M2C_UNK data_020ce280;
extern M2C_UNK func_02082044;

void func_0208205c(void) {
    s32 var_r1;

    if (M2C_FIELD(&data_020ce280, u16 *, 0xE) == 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (func_0208fa1c(&func_02082044, var_r1) != 2) {
        func_02080d70(1);
    }
}
