/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020810ac();     /* extern */
s32 func_020810d4();                                /* extern */
s32 func_02081168();                                /* extern */
M2C_UNK func_020825b8();                         /* extern */
M2C_UNK func_02082d44();      /* extern */
extern M2C_UNK data_020d0120;
extern M2C_UNK data_020d012c;
extern M2C_UNK data_020d0180;

s32 func_02082824(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (M2C_FIELD(&data_020d0120, s32 *, 8) != 0) {
        if (func_02081168() == 0) {
            return 0;
        }
        if (M2C_FIELD(&data_020d0120, u16 *, 0xC) != 0) {
            func_020825b8(M2C_FIELD(&data_020d0120, s32 *, 0x14));
            func_020810ac(0xFFFF, M2C_FIELD(&data_020d0120, s32 *, 0x14), M2C_FIELD(&data_020d0120, u16 *, 0xC), 0xC, 2);
            M2C_FIELD(&data_020d0120, u16 *, 0xC) = 0U;
            M2C_FIELD(&data_020d0120, u8 *, 0)    = (u8) (1 ^ M2C_FIELD(&data_020d0120, u8 *, 0));
            func_02082d44(&data_020d012c, (M2C_UNK *) ((s8 *) &data_020d0180 + (0x220 * M2C_FIELD(&data_020d0120, u8 *, 0))),
                          func_020810d4());
        }
        var_r0 = 1;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
