#include "m2c.h"

M2C_UNK func_02028d00();                      /* extern */
s32 func_0203c0f0();                 /* extern */
void *func_0206aeac();            /* extern */
extern M2C_UNK func_0207ca90;
extern M2C_UNK func_0207cbd4;

void func_0207ccc4(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_0206aeac(arg0, &func_0207cbd4);
    if (temp_r0 == NULL) {
        return;
    }
    if (func_0203c0f0(arg0, temp_r0) == 0) {
        func_02028d00(temp_r0);
        return;
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_0207ca90;
    M2C_FIELD(temp_r0, s32 *, 0x44)   = 0xB000;
    M2C_FIELD(temp_r0, s32 *, 0x74)   = (s32) (M2C_FIELD(temp_r0, s32 *, 0x74) | 0xC);
    M2C_FIELD(temp_r0, s16 *, 0x6A)   = 0x333;
    M2C_FIELD(temp_r0, s8 *, 0x21)    = 0;
}
