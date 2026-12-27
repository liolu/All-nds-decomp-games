/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02016ff0();     /* extern */
M2C_UNK func_020171ac();                      /* extern */
M2C_UNK func_02017224();                      /* extern */
M2C_UNK func_02023784();    /* extern */
M2C_UNK func_020238c4();                      /* extern */
M2C_UNK func_02023b1c(); /* extern */
M2C_UNK func_02023ed4(); /* extern */
M2C_UNK func_02024050();                      /* extern */
M2C_UNK func_02045c08();                      /* extern */
M2C_UNK func_02045d4c();             /* extern */
M2C_UNK func_0204cd0c(); /* extern */
extern M2C_UNK data_02189c1c;
extern M2C_UNK data_02189c38;
extern M2C_UNK data_02189c84;
extern M2C_UNK data_0218a9bc;
extern M2C_UNK data_0218a9d8;
extern M2C_UNK data_0218e2b0;

void *func_02046678(void *arg0, M2C_UNK arg1) {
    void *temp_r4;
    void *temp_r4_2;

    func_0204cd0c(arg0, arg1, 0x36, 3, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218e2b0;
    func_02024050(arg0 + 0x1E34);
    func_020171ac(arg0 + 0x1E40);
    func_02024050(arg0 + 0x1E70);
    temp_r4 = arg0 + 0x1E7C;
    func_02017224(temp_r4);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02189c84;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C)  = &data_02189c1c;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_02189c38;
    M2C_FIELD(arg0, M2C_UNK **, 0x1E7C)  = &data_0218a9bc;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_0218a9d8;
    temp_r4_2                            = arg0 + 0x1EBC;
    func_02017224(temp_r4_2);
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02189c84;
    M2C_FIELD(temp_r4_2, s16 *, 0x34)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x36)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x38)      = 0;
    M2C_FIELD(temp_r4_2, s16 *, 0x3A)      = 0;
    M2C_FIELD(temp_r4_2, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EBC)    = &data_02189c1c;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_02189c38;
    M2C_FIELD(arg0, M2C_UNK **, 0x1EBC)    = &data_0218a9bc;
    M2C_FIELD(temp_r4_2, M2C_UNK **, 0x30) = &data_0218a9d8;
    func_020238c4(arg0 + 0x1F58);
    func_02023784(arg0 + 0x1F58, 3, 2);
    func_02045d4c(arg0, 0);
    func_02045c08(arg0);
    func_02023b1c(arg0 + 0x1E34, 0x17, 3, (u16) (M2C_FIELD(arg0, u16 *, 0x1DFC) + M2C_FIELD(arg0, u16 *, 0x1DFE)), 4);
    func_02016ff0(arg0 + 0x1E40, arg0 + 0x1E34, 0);
    M2C_FIELD(arg0, s32 *, 0x1E44) = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x1E48) = 0x5000;
    func_02023ed4(arg0 + 0x1E70, 1, (u16) (M2C_FIELD(arg0, u16 *, 0x1E3C) + M2C_FIELD(arg0, u16 *, 0x1E3E)), 6, 0);
    func_02016ff0(arg0 + 0x1E7C, arg0 + 0x1E70, 0);
    M2C_FIELD(arg0, s32 *, 0x1E80) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1E84) = 0x8400;
    M2C_FIELD(arg0, s16 *, 0x1EB0) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x1EB2) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x1EB4) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x1EB6) = 0x18;
    func_02016ff0(arg0 + 0x1EBC, arg0 + 0x1E70, 1);
    M2C_FIELD(arg0, s32 *, 0x1EC0) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1EC4) = 0x9C00;
    M2C_FIELD(arg0, s16 *, 0x1EF0) = -0x10;
    M2C_FIELD(arg0, s16 *, 0x1EF2) = -0xC;
    M2C_FIELD(arg0, s16 *, 0x1EF4) = 0x20;
    M2C_FIELD(arg0, s16 *, 0x1EF6) = 0x18;
    M2C_FIELD(arg0, s32 *, 0x1F54) = 0xA;
    return arg0;
}
