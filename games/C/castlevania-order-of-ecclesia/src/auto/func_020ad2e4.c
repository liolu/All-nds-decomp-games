#include "m2c.h"

M2C_UNK func_02006f8c();                /* extern */
M2C_UNK func_02008cd4();     /* extern */
M2C_UNK func_02027cf8();                         /* extern */
s32 func_0202c668();                         /* extern */
M2C_UNK func_020aab34();                            /* extern */
M2C_UNK func_020aabac();                            /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02100144;
extern M2C_UNK data_021dd048;

s32 func_020ad2e4(void) {
    s32 temp_r0;

    M2C_FIELD(&data_021dd048, s32 *, 0xC) = 1;
    switch (M2C_FIELD(&data_021dd048, s32 *, 4)) {  /* irregular */
        case 1:
            M2C_FIELD(&data_021dd048, s32 *, 0xC) = 0;
            break;
        case 0:
            temp_r0 = func_0202c668(M2C_FIELD(&data_020ffc58, s8 *, 0xB7C), M2C_FIELD(&data_021dd048, s32 *, 8));
            M2C_FIELD(&data_021dd048, s32 *, 0xC) = temp_r0;
            if (temp_r0 == 0) {
                func_02006f8c(M2C_FIELD(&data_021dd048, s32 *, 8), 0x690);
                func_02008cd4(M2C_FIELD(&data_021dd048, s32 *, 8), &data_02100144, 0x690);
                func_02027cf8(M2C_FIELD(&data_021dd048, s32 *, 8));
                M2C_FIELD(&data_021dd048, s32 *, 4) = 1;
                M2C_FIELD(&data_021dd048, s32 *, 8) = 0;
            }
            break;
    }
    if (M2C_FIELD(&data_021dd048, s32 *, 0xC) == 2) {
        func_020aab34();
    } else if (M2C_FIELD(&data_021dd048, s32 *, 0xC) == 3) {
        func_020aabac();
    }
    return M2C_FIELD(&data_021dd048, s32 *, 0xC);
}
