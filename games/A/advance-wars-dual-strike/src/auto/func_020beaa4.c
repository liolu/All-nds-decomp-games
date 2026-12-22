/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff9b64();                            /* extern */
M2C_UNK func_02024054();          /* extern */
M2C_UNK func_020bc774();                            /* extern */
M2C_UNK func_020be96c();                     /* extern */
extern M2C_UNK data_0218337c;
extern s32 data_027e027c;
extern s32 data_027e0284;

void func_020beaa4(s32 arg0, s32 arg1) {
    M2C_UNK var_r2;
    s32 temp_r3;
    u32 temp_r0;

    var_r2  = 0;
    temp_r3 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), s32 *, 0x43D0);
    temp_r0 = M2C_FIELD((temp_r3 + (arg0 + M2C_FIELD((temp_r3 + (arg1 * 2)), u16 *, 0x4168))), u8 *, 0x1420) & 0x1F;
    switch (temp_r0) {
        default:
            break;
        case 6:
        case 8:
        case 14:
            var_r2 = 7;
            break;
        case 10:
            var_r2 = 0x10;
            break;
        case 11:
            var_r2 = 0x20;
            break;
    }
    func_020be96c(var_r2);
    func_02024054(&data_0218337c, 3);
    func_020bc774();
    func_01ff9b64();
}
