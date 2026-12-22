/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0202e96c();                     /* extern */
s32 func_0202e9cc();                         /* extern */
M2C_UNK func_0204bbc8();                         /* extern */
void *func_02069520();                              /* extern */
s32 func_0206acf4();        /* extern */
s32 func_0206ae10();        /* extern */
s32 func_0206aef8();                         /* extern */
M2C_UNK func_02097828();                            /* extern */
extern M2C_UNK data_02141ff0;
extern M2C_UNK data_021486a0;

s32 func_0202eb6c(M2C_UNK arg0) {
    s32 var_r4;
    u16 temp_r0_2;
    void *temp_r0;

    temp_r0   = func_02069520();
    temp_r0_2 = M2C_FIELD(temp_r0, u16 *, 4);
    switch ((s32) temp_r0_2) {                      /* irregular */
        case 0x3E:
            var_r4 = func_0206ae10(arg0, temp_r0, 0);
            func_0202e96c(arg0);
            break;
        case 0x3D:
            var_r4 = func_0206ae10(arg0, temp_r0, 1);
            func_0204bbc8(M2C_FIELD(&data_02141ff0, s32 *, 4));
            func_02097828();
            M2C_FIELD(&data_021486a0, u8 *, 0x25C) = (u8) (M2C_FIELD(&data_021486a0, u8 *, 0x25C) | 8);
            break;
        case 0x62:
            var_r4 = func_0206acf4(arg0, temp_r0, 2);
            func_0202e96c(arg0);
            break;
        case 0x63:
            var_r4 = func_0206acf4(arg0, temp_r0, 3);
            func_0202e96c(arg0);
            break;
        case 0x65:
            var_r4 = func_0206acf4(arg0, temp_r0, 4);
            func_0202e96c(arg0);
            break;
        case 0x64:
            var_r4 = func_0202e9cc(arg0);
            break;
        case 0x34:
            var_r4 = func_0206aef8(arg0);
            break;
        default:
            var_r4 = 0;
            break;
    }
    return var_r4;
}
