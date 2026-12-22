#include "m2c.h"

s32 func_0205a078(); /* extern */
s32 func_0205a454();                                /* extern */
M2C_UNK func_0205a460();                /* extern */
M2C_UNK func_0205a508();                    /* extern */
extern M2C_UNK func_02053920;

void func_020539a4(void *arg0) {
    M2C_UNK (*temp_r2)(s32, s32);
    s32 temp_r0;

    temp_r0                      = func_0205a454();
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = 1;
        M2C_FIELD(arg0, s32 *, 0x2C) = 1;
        return;
    }
    func_0205a460(temp_r0, 0);
    func_0205a508(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x10));
    temp_r2 = M2C_FIELD(arg0, M2C_UNK(**)(s32, s32), 4);
    if (temp_r2 != NULL) {
        temp_r2(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20));
    }
    M2C_FIELD(arg0, s32 *, 0x28) = func_0205a078(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), 0, 0,
                                                 M2C_FIELD(arg0, s32 *, 0x1C), 0, 0, 0, &func_02053920, arg0);
}
