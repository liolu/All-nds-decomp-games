#include "m2c.h"

M2C_UNK func_02082ba8(); /* extern */
M2C_UNK func_0208a12c(); /* extern */
M2C_UNK func_0208a3ac();          /* extern */
M2C_UNK func_0209780c();          /* extern */
M2C_UNK func_02097c68();         /* extern */
M2C_UNK func_02097e64();              /* extern */
s32 func_0209a510();                          /* extern */
M2C_UNK func_0209a9ac();                      /* extern */
M2C_UNK func_0209ab60();                      /* extern */
extern M2C_UNK data_020ea784;
extern M2C_UNK data_02102044;
extern M2C_UNK data_0210bc88;
extern M2C_UNK data_0211020c;

s32 func_0200e7ac(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;

    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        func_0209ab60(arg0 + 4);
        func_0209a9ac(arg0 + 4);
        M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
        func_0208a12c(&data_02102044, 1, 0x80, 0xEF, &data_020ea784);
    }
    var_r6  = 0;
    temp_r0 = func_0209a510(arg0 + 4);
    if (temp_r0 >= 0) {
        func_0208a3ac(&data_02102044, 0);
        func_0208a3ac(&data_02102044, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        var_r6                       = 1;
        M2C_FIELD(arg0, u8 *, 0x2C)  = 1U;
        if (temp_r0 == 0x84) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0x60;
            var_r7                       = 0;
            do {
                func_02097c68(&data_0211020c, var_r7, 0);
                var_r7 += 1;
            } while (var_r7 < 0x33);
            func_0209780c(&data_0211020c, 0);
            func_02097e64(&data_0211020c, 0xFFFE);
        }
        func_02082ba8(&data_0210bc88, 0, 0xE);
        func_02082ba8(&data_0210bc88, 1, 0xE);
    }
    return var_r6;
}
