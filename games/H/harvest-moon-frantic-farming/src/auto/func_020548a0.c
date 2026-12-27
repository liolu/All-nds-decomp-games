#include "m2c.h"

void *func_02010d28();                       /* extern */
M2C_UNK func_02038e38();                            /* extern */
M2C_UNK func_020397a8(); /* extern */
M2C_UNK func_020a5cf8();    /* extern */
M2C_UNK func_020a6280();                 /* extern */
extern s32 data_020e2a9c;
extern M2C_UNK data_020ea488;

void *func_020548a0(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;

    data_020e2a9c = 0x0500001C;
    temp_r0       = func_02010d28(0xB4);
    if (temp_r0 != NULL) {
        func_02038e38();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020ea488;
    }
    func_020397a8(M2C_FIELD(arg0, s32 *, 0x80), 3, temp_r0, 5, 0x1C, 0);
    func_020a5cf8(temp_r0, 0, arg1);
    func_020a6280(temp_r0, arg4);
    M2C_FIELD(temp_r0, s32 *, 0x10) = (s32) (arg2 << 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x14) = (s32) (arg3 << 0xC);
    return temp_r0;
}
