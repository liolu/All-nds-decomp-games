#include "m2c.h"

M2C_UNK func_0201a284();                 /* extern */
M2C_UNK func_0201a45c();                            /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
extern M2C_UNK data_020e94e0;

void func_0201a960(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0201c04c();
    temp_r5 = *M2C_FIELD(&data_020e94e0, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0201a284(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_0201a45c();
    func_0201c060(temp_r4);
}
