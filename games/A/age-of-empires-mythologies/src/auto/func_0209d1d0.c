/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02020850();         /* extern */
M2C_UNK func_0209cca0();                  /* extern */
extern M2C_UNK data_021337d0;

void func_0209d1d0(s32 *arg0, void *arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg1, s32 *, 0x3C) != 0) {
        var_r1 = *func_02020850(arg1 + 0x3C, &data_021337d0, M2C_FIELD(arg1, s32 *, 0x24));
        if (var_r1 != 0) {
            var_r1 -= 4;
        }
        func_0209cca0(arg0, var_r1);
        return;
    }
    *arg0 = 0x57;
}
