#include "m2c.h"

M2C_UNK func_02006c74();                            /* extern */
s32 func_02059d9c();                                /* extern */
M2C_UNK func_02061674(M2C_UNK);                     /* extern */
M2C_UNK func_020763a0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02077574(void *, M2C_UNK);             /* extern */
M2C_UNK func_020777b8(void *, M2C_UNK);             /* extern */
extern void *data_020f0f98;
extern M2C_UNK func_02075cc8;

void func_02075c38(void) {
    void *temp_r4;

    if ((data_020f0f98 == NULL) && (func_02059d9c() == 0xC)) {
        func_02006c74();
    }
    temp_r4 = data_020f0f98;
    func_02061674(2);
    func_02077574(temp_r4, 1);
    func_020763a0(temp_r4, &func_02075cc8, 1, 0, 2, 6);
    func_020777b8(temp_r4, 0);
    M2C_FIELD(temp_r4, s32 *, 0x2A14) = 0xD;
}
