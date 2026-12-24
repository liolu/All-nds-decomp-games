#include "m2c.h"

M2C_UNK func_0201dc20(s32);                         /* extern */
M2C_UNK func_02039438(u8);                          /* extern */
M2C_UNK func_020593b8();                            /* extern */
extern M2C_UNK data_020f2d38;

void func_0209b0ec(void *arg0) {
    u32 temp_r0;
    u8 var_r4;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0);
    switch (temp_r0) {
        default:
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            func_020593b8();
            break;
        case 6:
            var_r4 = 0;
            do {
                func_02039438(var_r4);
                var_r4 += 1;
            } while ((u32) var_r4 < 0x10U);
            break;
    }
    func_0201dc20(M2C_FIELD(arg0, s32 *, 0xD8));
    M2C_FIELD(arg0, s32 *, 0xD8)        = 0;
    M2C_FIELD(&data_020f2d38, s32 *, 4) = 0;
}
