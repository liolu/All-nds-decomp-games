/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02006510();                                /* extern */
s32 func_0202fb18();                             /* extern */
M2C_UNK func_0202fb78();                         /* extern */
extern M2C_UNK data_02099ce0;
extern M2C_UNK data_020ba3c8;
extern s32 data_020ba4ec;

void func_02006594(void) {
    if (M2C_FIELD(&data_020ba3c8, u8 *, 1) != 0) {
        if ((func_02006510() != 0) && (func_0202fb18(*((M2C_UNK *) ((s8 *) &data_02099ce0 + (data_020ba4ec * 4)))) != 0)) {
            M2C_FIELD(&data_020ba3c8, s32 *, 4) =
                (s32) (M2C_FIELD(&data_020ba3c8, s32 *, 4) | (1 << M2C_FIELD(&data_020ba3c8, u8 *, 0)));
        }
    } else {
        func_0202fb78(*((M2C_UNK *) ((s8 *) &data_02099ce0 + (data_020ba4ec * 4))));
    }
}
