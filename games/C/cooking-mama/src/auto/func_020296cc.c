/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020197fc();
void *func_0202f564();            /* extern */
extern s32 data_020d4eec;
extern s32 data_020d4ef0;
extern s32 data_020d4ef4;
extern M2C_UNK func_0202907c;
extern M2C_UNK func_02029600;

void func_020296cc(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r7;
    u32 temp_r1;

    func_020197fc(arg0, arg1, arg2);
    var_r4 = 4;
    if ((data_020d4ef4 == 0) && (data_020d4eec == 0)) {
        func_0202f564(&func_02029600, 0x20);
        return;
    }
    if (arg0 == (data_020d4eec - 1)) {
        temp_r1 = (u32) data_020d4ef0 >> 0x1F;
        temp_r0 = (data_020d4ef0 % 4);
        if (temp_r0 != 0) {
            var_r4 = temp_r0;
        }
    }
    for (var_r7 = 0; var_r7 < var_r4; var_r7 += 1) {
        M2C_FIELD(func_0202f564(&func_0202907c, 0x20), s32 *, 0x24) = var_r7;
    }
}
