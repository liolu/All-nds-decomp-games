#include "m2c.h"

M2C_UNK func_02037194();                            /* extern */
M2C_UNK func_02080ba0(); /* extern */
extern M2C_UNK data_0210bc08;

void func_020375f8(void *arg0) {
    func_02037194();
    func_02080ba0(&data_0210bc08, 1, 2, (s16) M2C_FIELD(arg0, s32 *, 0x28), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x2C));
}
