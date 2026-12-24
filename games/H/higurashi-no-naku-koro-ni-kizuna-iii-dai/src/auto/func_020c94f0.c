#include "m2c.h"

M2C_UNK func_02068500();                            /* extern */
M2C_UNK func_0206852c();                            /* extern */
s32 func_02068558();                                /* extern */
M2C_UNK func_02096854();                            /* extern */
s32 func_020968e0();                                /* extern */
M2C_UNK func_02099640();                            /* extern */
M2C_UNK func_020cc7b4();                            /* extern */
extern M2C_UNK data_02105cd0;
extern s8 data_0210f388;

void func_020c94f0(void) {
    switch (M2C_FIELD(&data_02105cd0, u16 *, 0x22)) {
        default:
            break;
        case 0:
            func_02099640();
            func_02096854();
            func_02068500();
            M2C_FIELD(&data_02105cd0, u16 *, 0x22) = (u16) (M2C_FIELD(&data_02105cd0, u16 *, 0x22) + 1);
            break;
        case 1:
            if (func_02068558() != 0) {
                M2C_FIELD(&data_02105cd0, u16 *, 0x22) = (u16) (M2C_FIELD(&data_02105cd0, u16 *, 0x22) + 1);
            }
            break;
        case 2:
            if (func_020968e0() != 0) {
                func_0206852c();
                M2C_FIELD(&data_02105cd0, u16 *, 0x22) = (u16) (M2C_FIELD(&data_02105cd0, u16 *, 0x22) + 1);
            }
            func_02068558();
            break;
        case 3:
            if (func_02068558() != 0) {
                data_0210f388 = 0x12;
            }
            break;
    }
    func_020cc7b4();
}
