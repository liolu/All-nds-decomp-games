#include "m2c.h"

M2C_UNK func_0203777c();                            /* extern */
M2C_UNK func_020818c0(); /* extern */
extern M2C_UNK data_0210c074;

void func_02037be0(void *arg0) {
    func_0203777c();
    func_020818c0(&data_0210c074, 1, 2, (s16) M2C_FIELD(arg0, s32 *, 0x28), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x2C));
}
