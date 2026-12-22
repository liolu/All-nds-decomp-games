#include "m2c.h"

M2C_UNK func_020241bc();                /* extern */
M2C_UNK func_02082d58();        /* extern */
extern s32 data_020ec300;

void func_020304f8(void *arg0) {
    func_020241bc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s32 *, 0x48), 4);
    func_02082d58(data_020ec300, M2C_FIELD(arg0, void **, 0x54), 0);
}
