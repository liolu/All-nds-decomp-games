#include "m2c.h"

M2C_UNK func_020241bc();                /* extern */
M2C_UNK func_02082d58();        /* extern */
extern s32 data_020ec300;

void func_0202ffc0(void *arg0) {
    func_020241bc(M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x48), 0xA);
    func_02082d58(data_020ec300, M2C_FIELD(arg0, void **, 0x24), 0);
    func_02082d58(data_020ec300, M2C_FIELD(arg0, void **, 0x2C), 0);
    func_02082d58(data_020ec300, M2C_FIELD(arg0, void **, 0x34), 0);
    func_02082d58(data_020ec300, M2C_FIELD(arg0, void **, 0x3C), 0);
    func_02082d58(data_020ec300, M2C_FIELD(arg0, void **, 0x44), 0);
}
