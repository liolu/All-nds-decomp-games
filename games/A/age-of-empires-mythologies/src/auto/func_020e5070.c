/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e60f0();                            /* extern */
M2C_UNK func_020e6d00();                            /* extern */
M2C_UNK func_020e7554();                            /* extern */
M2C_UNK func_020e7560();                            /* extern */
M2C_UNK func_020e7668();                            /* extern */
M2C_UNK func_020e92c0();                            /* extern */
M2C_UNK func_020eddb0();                            /* extern */
M2C_UNK func_020f0418();                      /* extern */
M2C_UNK func_020f042c();                      /* extern */
M2C_UNK func_020f0454();       /* extern */
M2C_UNK func_020f9b30();                            /* extern */
M2C_UNK func_020fb044();                            /* extern */
M2C_UNK func_020fe23c();                            /* extern */
M2C_UNK func_021004e0();                            /* extern */
extern void *data_0215fe70;

void func_020e5070(void) {
    if (data_0215fe70 != NULL) {
        if (M2C_FIELD(data_0215fe70, s32 *, 0x388) != 0) {
            func_020fe23c();
            M2C_FIELD(data_0215fe70, s32 *, 0x388) = 0;
        }
        M2C_FIELD(data_0215fe70, s8 *, 0x390) = 0;
        if (M2C_FIELD(data_0215fe70, s32 *, 0x45C) != 0) {
            func_021004e0();
            M2C_FIELD(data_0215fe70, s32 *, 0x45C) = 0;
        }
        func_020e7668();
        func_020e7554();
        func_020f9b30();
        func_020e7560();
        if (M2C_FIELD(data_0215fe70, s32 *, 0x1C) != 0) {
            func_020f0454(data_0215fe70 + 0x1C, 0, 0, 0);
            func_020f0454(data_0215fe70 + 0x1C, 3, 0, 0);
            func_020f0454(data_0215fe70 + 0x1C, 1, 0, 0);
            func_020f0454(data_0215fe70 + 0x1C, 2, 0, 0);
            func_020f042c(data_0215fe70 + 0x1C);
            func_020f0418(data_0215fe70 + 0x1C);
            M2C_FIELD(data_0215fe70, s32 *, 0x1C) = 0;
        }
        func_020e60f0();
        func_020e6d00();
        func_020e92c0();
        func_020eddb0();
        if (M2C_FIELD(data_0215fe70, s32 *, 0) != 0) {
            func_020fb044();
            M2C_FIELD(data_0215fe70, s32 *, 0) = 0;
        }
        data_0215fe70 = NULL;
    }
}
