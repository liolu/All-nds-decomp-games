#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02035930(M2C_UNK);                     /* extern */
M2C_UNK func_020483d8();                            /* extern */
M2C_UNK func_0204d928();                            /* extern */
M2C_UNK func_020527d4(M2C_UNK);                     /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02061674(M2C_UNK);                     /* extern */
M2C_UNK func_0209b770(void *, s32);                 /* extern */
extern M2C_UNK data_020f0794;
extern M2C_UNK func_02046c40;
extern M2C_UNK func_02046ee8;

void func_02046b74(s32 arg0) {
    void *temp_r0;

    if (M2C_FIELD(&data_020f0794, void **, 4) != NULL) {
        return;
    }
    temp_r0 = func_0205960c(&func_02046c40, &func_02046ee8, 0, 0, 0x184, 0);
    if (temp_r0 == NULL) {
        return;
    }
    if ((u32) (arg0 - 1) <= 1U) {
        func_02061674(3);
        func_020483d8();
        func_0204d928();
        func_020527d4(0);
    }
    func_02007688(temp_r0, 0, 0x184);
    M2C_FIELD(temp_r0, s32 *, 0x114) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x118) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x11C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x128)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x129)  = 0;
    func_0209b770(temp_r0, arg0);
    M2C_FIELD(&data_020f0794, void **, 4) = temp_r0;
    func_02035930(9);
}
