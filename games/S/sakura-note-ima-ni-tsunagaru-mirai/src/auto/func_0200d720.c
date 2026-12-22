#include "m2c.h"

M2C_UNK func_0200d118();                 /* extern */
M2C_UNK func_0200d2f0();                            /* extern */
s32 func_0200e9a4();                                /* extern */
M2C_UNK func_0200e9b8();                         /* extern */
extern M2C_UNK data_020a5ed0;

void func_0200d720(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0200e9a4();
    temp_r5 = *M2C_FIELD(&data_020a5ed0, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0200d118(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_0200d2f0();
    func_0200e9b8(temp_r4);
}
