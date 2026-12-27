#include "m2c.h"

s32 func_0202d6d4();     /* extern */
s32 func_0202d730();                       /* extern */
extern M2C_UNK (*data_020bb818)(s32);
extern M2C_UNK data_020f1dd0;
extern M2C_UNK data_020f4890;

s32 func_0202d284(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r5;

    if (func_0202d6d4(&data_020f1dd0, arg0, arg1) != 0) {
        temp_r5 = M2C_FIELD(M2C_FIELD(&data_020f4890, void **, 0xE40), s32 *, 0x18);
        if (func_0202d730(&data_020f1dd0) != 0) {
            data_020bb818(temp_r5);
            if (arg2 != temp_r5) {
                data_020bb818(arg2);
            }
            return 1;
        }
        if (arg2 != temp_r5) {
            data_020bb818(arg2);
        }
        return 0;
    }
    data_020bb818(arg2);
    return 1;
}
