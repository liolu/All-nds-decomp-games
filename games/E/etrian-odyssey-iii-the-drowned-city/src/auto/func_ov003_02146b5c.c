/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
M2C_UNK func_02069178();    /* extern */
M2C_UNK func_02069180();             /* extern */
s32 func_020693f8();                         /* extern */
M2C_UNK func_0206944c();                    /* extern */
M2C_UNK func_02069800();              /* extern */
void *func_ov003_02146b54();                        /* extern */
extern M2C_UNK func_ov003_02146974;

void func_ov003_02146b5c(void) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = func_ov003_02146b54();
    func_020060d8(temp_r0, 0, 0x30);
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0x15;
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    func_02069178(temp_r0 + 0x14, 6, 0x80);
    func_02069180(temp_r0 + 0x14, 3);
    temp_r0_2                       = func_020693f8(7);
    M2C_FIELD(temp_r0, s32 *, 0x10) = temp_r0_2;
    func_0206944c(temp_r0_2, M2C_FIELD(temp_r0, s32 *, 0));
    func_02069800(M2C_FIELD(temp_r0, s32 *, 0x10), &func_ov003_02146974);
    M2C_FIELD(temp_r0, s32 *, 0x2C) = -1;
}
