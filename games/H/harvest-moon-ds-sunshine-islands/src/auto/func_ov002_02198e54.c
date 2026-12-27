#include "m2c.h"

s32 func_020275e0(); /* extern */
s32 func_ov002_02198c68();                       /* extern */
s32 func_ov002_02198c70();                          /* extern */
s32 func_ov002_02198cc0();                          /* extern */
M2C_UNK func_ov002_02198ee4(); /* extern */
extern M2C_UNK func_ov002_02198cf8;
extern M2C_UNK func_ov002_02198d18;

s32 func_ov002_02198e54(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = func_020275e0(2, 0x20, 8, &func_ov002_02198cf8, &func_ov002_02198d18);
    temp_r4 = func_ov002_02198cc0();
    temp_r5 = func_ov002_02198c70();
    temp_r0 = func_ov002_02198c68(temp_r4);
    func_ov002_02198ee4(temp_r6, temp_r6 + 0x20, temp_r0, temp_r5, 1);
    func_ov002_02198ee4(temp_r6 + 0x20, temp_r6, temp_r0, temp_r5, 0);
    return temp_r6;
}
