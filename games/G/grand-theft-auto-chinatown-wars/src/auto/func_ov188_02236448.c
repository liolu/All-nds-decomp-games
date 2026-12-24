/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_02053928();                            /* extern */
M2C_UNK func_ov188_022364c0();                   /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;

s32 func_ov188_02236448(void *arg0, s32 arg1) {
    u32 temp_r2;

    if (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), u8 *, 0xA1) != 0) {
        return 0;
    }
    temp_r2 = M2C_FIELD(arg0, u32 *, 0x1A0);
    switch (temp_r2) {
        case 0:
            func_02053928(arg0);
            func_02011128(&data_021818e4, 0x34C, 0x10);
            func_020515b8(&data_021e1a3c, 5, 0, 0, 0, 0);
            return 1;
        case 1:
        case 2:
        case 3:
        case 4:
            func_ov188_022364c0(arg1);
            return 1;
        default:
            return 0;
    }
}
