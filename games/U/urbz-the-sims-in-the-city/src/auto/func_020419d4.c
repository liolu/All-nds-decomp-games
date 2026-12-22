/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020352b0();                     /* extern */
M2C_UNK func_02041970();                            /* extern */
s32 func_020419a0();                                /* extern */
M2C_UNK func_02041ba0();                      /* extern */
M2C_UNK func_02068564(); /* extern */
M2C_UNK func_020685f0(); /* extern */
extern M2C_UNK data_02141120;
extern s32 data_027c0004;
extern M2C_UNK data_027c00d4;

s32 func_020419d4(void *arg0, void *arg1) {
    s32 var_r4;
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg1, u16 *, 6);
    var_r4  = 1;
    switch (temp_r2) {                              /* irregular */
        case 0:
            if (*((M2C_UNK *) ((s8 *) &data_027c00d4 + (data_027c0004 * 0x8C))) != 0x7FFFFFFF) {
                M2C_FIELD(arg1, u16 *, 6) = 0xBU;
                if (func_020419a0() != 0) {
                    func_02041970();
                }
            }
            break;
        case 11:
            M2C_FIELD(&data_02141120, s32 *, 0xAF0) = -2;
            func_020352b0(0);
            func_020685f0(arg0, arg1, 0xA, 0x1C9, 6, 0xC4);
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
