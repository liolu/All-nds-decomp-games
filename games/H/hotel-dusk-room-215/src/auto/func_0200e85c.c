#include "m2c.h"

M2C_UNK func_02082758(); /* extern */
M2C_UNK func_02089d68(); /* extern */
M2C_UNK func_0208a028();          /* extern */
M2C_UNK func_02097804();          /* extern */
M2C_UNK func_02097c60();         /* extern */
M2C_UNK func_02097e5c();              /* extern */
s32 func_0209a508();                          /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_0209ab58();                      /* extern */
extern M2C_UNK data_020ea574;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;
extern M2C_UNK data_0211018c;

s32 func_0200e85c(void *arg0) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;

    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        func_0209ab58(arg0 + 4);
        func_0209a9a4(arg0 + 4);
        M2C_FIELD(arg0, u8 *, 0x2C) = 0U;
        func_02089d68(&data_02101b44, 1, 0x80, 0xEF, &data_020ea574);
    }
    var_r6  = 0;
    temp_r0 = func_0209a508(arg0 + 4);
    if (temp_r0 >= 0) {
        func_0208a028(&data_02101b44, 0);
        func_0208a028(&data_02101b44, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        var_r6                       = 1;
        M2C_FIELD(arg0, u8 *, 0x2C)  = 1U;
        if (temp_r0 == 0x84) {
            M2C_FIELD(arg0, s32 *, 0x30) = 0x60;
            var_r7                       = 0;
            do {
                func_02097c60(&data_0211018c, var_r7, 0);
                var_r7 += 1;
            } while (var_r7 < 0x33);
            func_02097804(&data_0211018c, 0);
            func_02097e5c(&data_0211018c, 0xFFFE);
        }
        func_02082758(&data_0210bc08, 0, 0xE);
        func_02082758(&data_0210bc08, 1, 0xE);
    }
    return var_r6;
}
