#include "m2c.h"

s32 func_0202c2b4();                       /* extern */
M2C_UNK func_020aac24();                            /* extern */
extern M2C_UNK data_021dd048;
extern M2C_UNK data_021dd05c;

s32 func_020ac5d4(void) {
    s32 temp_r0;

    M2C_FIELD(&data_021dd048, s32 *, 0xC) = 1;
    switch (M2C_FIELD(&data_021dd048, s32 *, 4)) {  /* irregular */
        case 1:
            M2C_FIELD(&data_021dd048, s32 *, 0xC) = 0;
            break;
        case 0:
            temp_r0                               = func_0202c2b4(&data_021dd05c);
            M2C_FIELD(&data_021dd048, s32 *, 0xC) = temp_r0;
            if (temp_r0 == 0) {
                M2C_FIELD(&data_021dd048, s32 *, 4) = 1;
            }
            break;
    }
    if (M2C_FIELD(&data_021dd048, s32 *, 0xC) == 2) {
        func_020aac24();
    } else if (M2C_FIELD(&data_021dd048, s32 *, 0xC) == 3) {
        func_020aac24();
    }
    return M2C_FIELD(&data_021dd048, s32 *, 0xC);
}
