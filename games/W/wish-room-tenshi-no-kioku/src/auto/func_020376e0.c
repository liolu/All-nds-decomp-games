#include "m2c.h"

M2C_UNK func_0203727c();                            /* extern */
M2C_UNK func_02080ff0(); /* extern */
extern M2C_UNK data_0210bc88;

void func_020376e0(void *arg0) {
    func_0203727c();
    func_02080ff0(&data_0210bc88, 1, 2, (s16) M2C_FIELD(arg0, s32 *, 0x28), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x2C));
}
