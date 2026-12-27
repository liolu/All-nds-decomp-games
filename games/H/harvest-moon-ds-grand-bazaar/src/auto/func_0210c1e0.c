#include "m2c.h"

s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
s32 func_02109fa8();                         /* extern */
extern M2C_UNK data_0227eea0;

s32 func_0210c1e0(M2C_UNK arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r5                             = func_020c6aa8();
    temp_r6                             = M2C_FIELD(&data_0227eea0, s32 *, 0);
    temp_r7                             = M2C_FIELD(&data_0227eea0, s32 *, 4);
    M2C_FIELD(&data_0227eea0, s32 *, 0) = 0;
    M2C_FIELD(&data_0227eea0, s32 *, 4) = 0;
    temp_r4                             = func_02109fa8(arg0);
    M2C_FIELD(&data_0227eea0, s32 *, 0) = temp_r6;
    M2C_FIELD(&data_0227eea0, s32 *, 4) = temp_r7;
    func_020c6abc(temp_r5);
    return temp_r4;
}
