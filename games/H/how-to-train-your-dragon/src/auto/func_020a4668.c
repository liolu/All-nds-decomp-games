/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020481e4();              /* extern */
extern M2C_UNK data_020f8fb4;

void func_020a4668(void *arg0, void *arg1) {
    void *temp_r4;
    void *temp_r5;

    if (arg1 != NULL) {
        temp_r5                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_020f8fb4;
        temp_r4                        = arg1 + 4;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        func_020481e4(temp_r4 + 4, temp_r5 + 4);
        M2C_FIELD(temp_r4, s32 *, 0x10) = (s32) M2C_FIELD(temp_r5, s32 *, 0x10);
        M2C_FIELD(temp_r4, s32 *, 0x14) = (s32) M2C_FIELD(temp_r5, s32 *, 0x14);
        func_020481e4(temp_r4 + 0x18, temp_r5 + 0x18);
        M2C_FIELD(temp_r4, s32 *, 0x24) = (s32) M2C_FIELD(temp_r5, s32 *, 0x24);
        M2C_FIELD(temp_r4, u8 *, 0x28)  = (u8) M2C_FIELD(temp_r5, u8 *, 0x28);
        M2C_FIELD(temp_r4, u8 *, 0x29)  = (u8) M2C_FIELD(temp_r5, u8 *, 0x29);
    }
}
