#include "m2c.h"

M2C_UNK func_0205ff3c();             /* extern */
M2C_UNK func_02061e64();                            /* extern */
M2C_UNK func_0206306c();                            /* extern */
M2C_UNK func_02064954();                            /* extern */
M2C_UNK func_02064b44();                            /* extern */
M2C_UNK func_020680c4();                            /* extern */
extern M2C_UNK data_02103dd0;
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;

void func_0205ef94(void) {
    M2C_FIELD(&data_021053d0, s8 *, 0x69C)  = 0;
    M2C_FIELD(&data_021053d0, s32 *, 0x6D4) = 0;
    func_02061e64();
    func_0205ff3c(M2C_FIELD(&data_021053d0, u8 *, 0x69D), 0, (u8) M2C_FIELD(&data_02103dd0, u16 *, 0x8E));
    func_02064954();
    func_0206306c();
    func_020680c4();
    func_02064b44();
    data_0210f388 = 7;
}
