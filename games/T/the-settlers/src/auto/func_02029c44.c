#include "m2c.h"

M2C_UNK func_0201de78();                 /* extern */
M2C_UNK func_0202cf00();                    /* extern */
extern s32 data_02099294;

void func_02029c44(void *arg0) {
    func_0202cf00(data_02099294, M2C_FIELD(arg0, s32 *, 0x78));
    func_0201de78(arg0, M2C_FIELD(arg0, s32 *, 0x78));
}
