#include "m2c.h"

M2C_UNK func_0202cf00();                    /* extern */
M2C_UNK func_0202e2d0();                 /* extern */
extern s32 data_02099290;

void func_02039e74(void *arg0) {
    func_0202e2d0(data_02099290, arg0);
    func_0202cf00(data_02099290, M2C_FIELD(arg0, s32 *, 0xFC));
}
