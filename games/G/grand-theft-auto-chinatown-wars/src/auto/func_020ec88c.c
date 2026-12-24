/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020013c4();                /* extern */
M2C_UNK func_020028e8();                      /* extern */
M2C_UNK func_02002910();                 /* extern */
extern M2C_UNK data_0215a32c;
extern M2C_UNK data_02168d74;
extern M2C_UNK data_027e0980;

void *func_020ec88c(void) {
    void *temp_r0;

    temp_r0 = func_020013c4(&data_027e0980, 0x68);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0215a32c;
        func_020028e8(temp_r0 + 4);
        func_02002910(temp_r0 + 8, 0);
        func_020028e8(temp_r0 + 0xC);
        func_020028e8(temp_r0 + 0x10);
        func_020028e8(temp_r0 + 0x14);
        func_020028e8(temp_r0 + 0x18);
        func_020028e8(temp_r0 + 0x1C);
        func_020028e8(temp_r0 + 0x20);
        func_020028e8(temp_r0 + 0x24);
        func_020028e8(temp_r0 + 0x28);
        func_020028e8(temp_r0 + 0x2C);
        func_020028e8(temp_r0 + 0x30);
        func_020028e8(temp_r0 + 0x34);
        func_020028e8(temp_r0 + 0x38);
        func_020028e8(temp_r0 + 0x3C);
        func_020028e8(temp_r0 + 0x40);
        func_020028e8(temp_r0 + 0x44);
        M2C_FIELD(temp_r0, s8 *, 0x48)    = 0;
        M2C_FIELD(temp_r0, s8 *, 0x49)    = 0;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02168d74;
        func_020028e8(temp_r0 + 0x4A);
        func_020028e8(temp_r0 + 0x4E);
        func_020028e8(temp_r0 + 0x52);
        func_020028e8(temp_r0 + 0x56);
        func_020028e8(temp_r0 + 0x5A);
        func_020028e8(temp_r0 + 0x5E);
        func_020028e8(temp_r0 + 0x62);
    }
    return temp_r0;
}
