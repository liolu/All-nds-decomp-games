/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02034ff4();            /* extern */
M2C_UNK func_02053f7c();                            /* extern */
s32 func_020542f4();                /* extern */
s32 func_02054354();       /* extern */
M2C_UNK func_020545a0();   /* extern */
M2C_UNK func_02065114();                         /* extern */
M2C_UNK func_020651a0();                         /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_021420e8;

void func_020541bc(void) {
    if (M2C_FIELD(&data_02141120, s32 *, 0x81C) != 4) {
        return;
    }
    if (func_02054354(4, 0, 1) == 0) {
        return;
    }
    if (func_020542f4(4, 0) != 0) {
        return;
    }
    func_020651a0(0x145);
    M2C_FIELD(&data_021420e8, s32 *, 4) = 0;
    func_02034ff4(7, 1);
    func_020545a0(4, 0, 1);
    func_02065114(0x143);
    func_020545a0(4, 0, 2);
    func_02053f7c();
}
