/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200a3f0();                         /* extern */
M2C_UNK func_0200a438();                         /* extern */
s32 func_020334d0();           /* extern */
M2C_UNK func_02033508();                         /* extern */
s32 func_ov003_02294bf4(); /* extern */
extern M2C_UNK data_0203b5a8;
extern s32 data_0205a7f8;
extern M2C_UNK data_0205aa64;
extern M2C_UNK data_0205ca90;
extern M2C_UNK func_0200e430;
extern M2C_UNK func_0200e470;

void func_0200dcf0(void) {
    s32 temp_r0;

    M2C_FIELD(&data_0205ca90, s32 *, 0x204) = 0;
    temp_r0                                 = func_0200a3f0(0x4B000);
    M2C_FIELD(&data_0205aa64, s32 *, 4)     = temp_r0;
    M2C_FIELD(&data_0205aa64, s32 *, 0x18)  = func_020334d0(temp_r0, 0x4B000, 0);
    data_0205a7f8                           = func_ov003_02294bf4(&data_0203b5a8, 0x424B5545, &func_0200e430, &func_0200e470);
    func_02033508(M2C_FIELD(&data_0205aa64, s32 *, 0x18));
    func_0200a438(M2C_FIELD(&data_0205aa64, s32 *, 4));
}
