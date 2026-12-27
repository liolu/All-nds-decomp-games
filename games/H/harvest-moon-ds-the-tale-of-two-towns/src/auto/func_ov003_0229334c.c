/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02020318();                    /* extern */
s16 func_02020440();         /* extern */
M2C_UNK func_02025e3c();  /* extern */
M2C_UNK func_02029964();                            /* extern */
s32 func_ov003_022932e4();      /* extern */
s32 func_ov003_0229330c();       /* extern */
s32 func_ov003_02293bd0();                          /* extern */
M2C_UNK func_ov003_02293c6c();                      /* extern */
extern M2C_UNK data_ov003_022b12ec;

s32 func_ov003_0229334c(s32 arg0, void *arg1) {
    s32 var_r8;

    func_ov003_02293c6c();
    func_02020318(arg1 + 0x200, 0xA001);
    var_r8 = 0;
loop_1:
    if (func_ov003_022932e4(arg1, var_r8, 1) == 0) {
        func_02029964();
        return 0;
    }
    func_02025e3c(&data_ov003_022b12ec, arg1 + 0xF0, 0xE);
    M2C_FIELD(arg1, s16 *, 0xFE) = func_02020440(arg1 + 0x200, arg1, 0xFE);
    do {

    } while (func_ov003_0229330c(arg1, var_r8, arg1 + 0x100) == 0);
    var_r8 += 1;
    if (var_r8 >= 2) {
        if (func_ov003_02293bd0() != 0) {
            return 1;
        }
        return 0;
    }
    goto loop_1;
}
