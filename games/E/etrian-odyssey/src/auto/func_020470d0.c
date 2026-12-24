#include "m2c.h"

M2C_UNK func_02007688(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020483d8();                            /* extern */
M2C_UNK func_0204d928();                            /* extern */
void *func_0205960c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02061674(M2C_UNK);                     /* extern */
M2C_UNK func_0209bd08(void *, M2C_UNK);             /* extern */
extern void *data_020f0794;
extern M2C_UNK func_020471ac;
extern M2C_UNK func_020472f0;

void func_020470d0(s32 arg0, M2C_UNK arg1) {
    void *temp_r0;

    if (data_020f0794 != NULL) {
        return;
    }
    temp_r0 = func_0205960c(&func_020471ac, &func_020472f0, 0, 0, 0x184, 0);
    if (temp_r0 == NULL) {
        return;
    }
    if ((u32) (arg0 - 1) <= 1U) {
        func_02061674(3);
        func_020483d8();
        func_0204d928();
    }
    func_02007688(temp_r0, 0, 0x184);
    M2C_FIELD(temp_r0, s32 *, 0x114) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x118) = -1;
    M2C_FIELD(temp_r0, s32 *, 0x11C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x128)  = 0;
    M2C_FIELD(temp_r0, s8 *, 0x129)  = 0;
    func_0209bd08(temp_r0, arg1);
    data_020f0794 = temp_r0;
}
