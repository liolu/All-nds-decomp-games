#include "m2c.h"

M2C_UNK func_020207ac(M2C_UNK *, u8, M2C_UNK);      /* extern */
M2C_UNK func_0202157c(s32);                         /* extern */
M2C_UNK func_020215ac(s32, s32);                    /* extern */
M2C_UNK func_02022398(s32, s32);                    /* extern */
s32 func_02022668(M2C_UNK *, s32);                  /* extern */
extern M2C_UNK data_020e8350;
extern M2C_UNK data_020e850c;

s32 func_020151b8(s32 arg0, M2C_UNK arg1) {
    if (M2C_FIELD(&data_020e8350, s32 *, 0x1FC) != arg0) {
        func_020215ac(M2C_FIELD(&data_020e8350, s32 *, 0x1B0), M2C_FIELD(&data_020e8350, s32 *, 0x1EC));
        func_02022398(arg0, M2C_FIELD(&data_020e8350, s32 *, 0x1B0));
        func_0202157c(M2C_FIELD(&data_020e8350, s32 *, 0x1B0));
        M2C_FIELD(&data_020e8350, s32 *, 0x1FC) = arg0;
    }
    if (M2C_FIELD(&data_020e8350, u8 *, 0x1F8) == 0) {
        return 0;
    }
    if (func_02022668(&data_020e850c, arg0) == 0) {
        return 0;
    }
    func_020207ac(&data_020e850c, M2C_FIELD(&data_020e8350, u8 *, 0x21D), arg1);
    M2C_FIELD(&data_020e8350, s32 *, 0x200) = arg0;
    return 1;
}
