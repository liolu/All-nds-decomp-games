/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020164f8();                     /* extern */
M2C_UNK func_02035350();            /* extern */
M2C_UNK func_02041ba0();                      /* extern */
M2C_UNK func_02068564(); /* extern */
M2C_UNK func_020685f0(); /* extern */
extern M2C_UNK data_02141120;

s32 func_02041acc(void *arg0, void *arg1) {
    s32 var_r4;
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u16 *, 6);
    var_r4  = 1;
    switch (temp_r2) {                              /* irregular */
        case 0:
            if ((M2C_FIELD(&data_02141120, u8 *, 0xAF6) == 0) ||
                ((u32) (u8) (M2C_FIELD(&data_02141120, u8 *, 0xAF6) + 0xFE) <= 1U)) {
                func_02035350(2, -0x64);
            } else {
                func_020164f8(1);
            }
            M2C_FIELD(&data_02141120, s32 *, 0xAF0) = -2;
            func_020685f0(arg0, arg1, 0xA, 0x2C, 6, 0xC4);
            func_02041ba0(arg0);
            M2C_FIELD(arg1, u16 *, 6) = 1U;
            break;
        case 1:
            func_02068564(arg0, arg1, 6, 4);
            var_r4                                                = 2;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0xC) = 2;
            break;
    }
    return var_r4;
}
