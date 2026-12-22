#include "m2c.h"

M2C_UNK func_020cd754();                          /* extern */
extern void *data_027e0058;

void func_020a379c(void *arg0) {
    M2C_UNK (*temp_r2)(u8, u8);
    void *temp_r0;

    M2C_FIELD(M2C_FIELD(data_027e0058, void **, 0), s8 *, 0x5158) = (s8) M2C_FIELD(arg0, s16 *, 0x36);
    if (M2C_FIELD(arg0, s16 *, 0x38) != 0) {
        func_020cd754((u8) M2C_FIELD(M2C_FIELD(data_027e0058, void **, 0), u16 *, 0x52B8));
    }
    temp_r2 = M2C_FIELD(M2C_FIELD(data_027e0058, void **, 4), M2C_UNK(**)(u8, u8), 0x58);
    if (temp_r2 == NULL) {
        return;
    }
    temp_r0 = M2C_FIELD(data_027e0058, void **, 0);
    temp_r2(M2C_FIELD(temp_r0, u8 *, 0x5158), M2C_FIELD(temp_r0, u8 *, 0x5157));
}
