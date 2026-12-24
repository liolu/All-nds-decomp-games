#include "m2c.h"

void *func_02039424();                              /* extern */
void *func_02039514();                              /* extern */
void *func_02076354();                              /* extern */
M2C_UNK func_020763a0(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02076a48(void *, s32);                 /* extern */
M2C_UNK func_020772e8(void *, u8);                  /* extern */
M2C_UNK func_020784a0(u8);                          /* extern */
extern M2C_UNK func_02075cc8;

s32 func_020aede4(void) {
    void *temp_r4;
    void *temp_r5;
    void *temp_r6;

    temp_r6 = func_02039514();
    temp_r4 = func_02076354();
    temp_r5 = func_02039424();
    if (M2C_FIELD(func_02039514(), s8 *, 0x141C) == -1) {
        return 0;
    }
    func_020784a0(M2C_FIELD(temp_r6, u8 *, 0x141C));
    func_02076a48(temp_r4, M2C_FIELD(temp_r5, s32 *, 0x644));
    func_020772e8(temp_r4, M2C_FIELD(temp_r5, u8 *, 0x64E));
    func_020763a0(temp_r4, &func_02075cc8, 1, 0, 2, 5);
    M2C_FIELD(temp_r4, s32 *, 0x2A14) = 0xD;
    return 1;
}
