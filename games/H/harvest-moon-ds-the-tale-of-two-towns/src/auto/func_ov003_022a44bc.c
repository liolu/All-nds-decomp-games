/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200380c();  /* extern */
M2C_UNK func_02025e3c();         /* extern */
M2C_UNK func_ov003_02277244(); /* extern */
void *func_ov003_02294e14();            /* extern */
M2C_UNK func_ov003_02294e58(); /* extern */
s32 func_ov003_02298478();                          /* extern */
s32 func_ov003_02298564();                        /* extern */
void *func_ov003_022a2f18();                 /* extern */
extern M2C_UNK data_ov003_022ab3e0;

void func_ov003_022a44bc(s8 arg0, u8 arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 var_r4;
    s32 var_r6;
    void *temp_r0;

    var_r4 = 0;
    var_r6 = func_ov003_02298564(arg1);
    if (var_r6 == 0) {
        if (func_ov003_02298478() != 0) {
            return;
        }
        var_r6 = func_ov003_02298564(M2C_FIELD(func_ov003_022a2f18(0), u8 *, 0x16));
        if (var_r6 == 0) {
            return;
        }
        var_r4 = 1;
        goto block_6;
    }
block_6:
    if ((arg4 == 1) && (var_r4 == 1)) {
        temp_r0 = func_ov003_02294e14(4, arg3 + 8);
        if (temp_r0 == NULL) {
            return;
        }
        func_0200380c(temp_r0, &data_ov003_022ab3e0, 3);
        M2C_FIELD(temp_r0, s8 *, 3)  = arg0;
        M2C_FIELD(temp_r0, s32 *, 4) = (s32) (1 << arg1);
        func_02025e3c(arg2, temp_r0 + 8, arg3);
        func_ov003_02277244(var_r6, temp_r0, arg3 + 8, 0);
        if (temp_r0 == NULL) {
            return;
        }
        func_ov003_02294e58(4, temp_r0, 0);
        return;
    }
    func_ov003_02277244(var_r6, arg2, arg3, 0);
}
