#include "m2c.h"

M2C_UNK func_02007688(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_0203c96c(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0203d4f0(M2C_UNK);                     /* extern */
s32 *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_02088e3c(M2C_UNK, M2C_UNK);            /* extern */
extern s32 *data_020f0f88;
extern M2C_UNK func_0206f71c;
extern M2C_UNK func_0206f720;
extern M2C_UNK func_0206f830;

void func_0206f678(void) {
    s32 *temp_r0;

    if (data_020f0f88 != NULL) {
        return;
    }
    temp_r0 = func_0205960c(&func_0206f71c, &func_0206f720, 0, &func_0206f830, 4, 3);
    if (temp_r0 == NULL) {
        return;
    }
    data_020f0f88 = temp_r0;
    func_02007688(temp_r0, 0, 4);
    *temp_r0 = 0;
    func_02088e3c(1, 0xFFFF);
    func_0203c96c(1, 0, 1);
    func_0203d4f0(0xA);
}
