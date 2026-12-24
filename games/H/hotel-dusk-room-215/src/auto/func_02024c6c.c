#include "m2c.h"

M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_02082758(); /* extern */
M2C_UNK func_02089d68(); /* extern */
M2C_UNK func_0208a028();          /* extern */
s32 func_0209a508();                          /* extern */
M2C_UNK func_0209a9a4();                      /* extern */
M2C_UNK func_0209ab58();                      /* extern */
extern M2C_UNK data_020ec790;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_02101b44;
extern M2C_UNK data_0210bc08;

s32 func_02024c6c(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_02007944(&data_020fda08);
        func_0209ab58(arg0 + 4);
        func_0209a9a4(arg0 + 4);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        func_02089d68(&data_02101b44, 1, 0x80, 0xEF, &data_020ec790);
    }
    temp_r0 = func_0209a508(arg0 + 4);
    if (temp_r0 == 0xFF) {
        var_r5 = 2;
    } else if (temp_r0 >= 0) {
        func_0208a028(&data_02101b44, 0);
        func_0208a028(&data_02101b44, 1);
        M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
        var_r5                       = 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        func_02082758(&data_0210bc08, 0, 0xE);
        func_02082758(&data_0210bc08, 1, 0xE);
    }
    return var_r5;
}
