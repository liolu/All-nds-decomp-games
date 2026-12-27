#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
M2C_UNK func_020acc58(); /* extern */
M2C_UNK func_ov005_0215acf4(); /* extern */
extern M2C_UNK data_020c8d38;
extern M2C_UNK data_020c8d40;
extern M2C_UNK data_ov005_0215bab4;

M2C_UNK **func_ov005_0215aab4(M2C_UNK **arg0) {
    func_02030550();
    *arg0                                  = &data_ov005_0215bab4;
    M2C_FIELD(&data_020c8d38, s32 *, 0xA0) = 0xBFFF0000;
    *(s32 *) 0x04000440                    = 0;
    func_020acc58(0x12000, -0x12000, -0x18000, 0x18000, -0x400000, 0x400000, 0x1000, &data_020c8d40);
    M2C_FIELD(&data_020c8d38, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020c8d38, s32 *, 0xFC) & ~0x50);
    func_ov005_0215acf4(arg0, 0, 0);
    return arg0;
}
