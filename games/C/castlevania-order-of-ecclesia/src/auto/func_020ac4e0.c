#include "m2c.h"

s32 func_0202c1d8();                       /* extern */
M2C_UNK func_020aab34();                            /* extern */
M2C_UNK func_020aabac();                            /* extern */
extern M2C_UNK data_021dd048;
extern M2C_UNK data_021dd05c;

s32 func_020ac4e0(void) {
    s32 temp_r0;

    temp_r0                               = func_0202c1d8(&data_021dd05c);
    M2C_FIELD(&data_021dd048, s32 *, 0xC) = temp_r0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 1;
        case 2:
            func_020aab34();
            return 0;
        case 3:
            func_020aabac();
            return 0;
        default:
            return 0;
    }
}
