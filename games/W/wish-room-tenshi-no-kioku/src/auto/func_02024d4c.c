#include "m2c.h"

M2C_UNK func_0200792c();                   /* extern */
M2C_UNK func_02082ba8(); /* extern */
M2C_UNK func_0208a12c(); /* extern */
M2C_UNK func_0208a3ac();          /* extern */
s32 func_0209a510();                          /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_0209ab60();                      /* extern */
extern M2C_UNK data_020ec850;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;

s32 func_02024d4c(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_0200792c(&data_020fdf08);
        func_0209ab60(arg0 + 4);
        func_0209a9ac(arg0 + 4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        func_0208a12c(&data_02102044, 1, 0x80, 0xEF, &data_020ec850);
    }
    temp_r0 = func_0209a510(arg0 + 4);
    if (temp_r0 == 0xFF) {
        var_r5 = 2;
    } else if (temp_r0 >= 0) {
        func_0208a3ac(&data_02102044, 0);
        func_0208a3ac(&data_02102044, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        var_r5                       = 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        func_02082ba8(&data_0210bc88, 0, 0xE);
        func_02082ba8(&data_0210bc88, 1, 0xE);
    }
    return var_r5;
}
