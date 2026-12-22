#include "m2c.h"

M2C_UNK func_02022288();                /* extern */
M2C_UNK func_02024e74();                            /* extern */
M2C_UNK func_02025fe4();                      /* extern */
M2C_UNK func_02082d58();        /* extern */
extern s32 data_020ec300;

void func_02025224(void *arg0) {
    func_02024e74();
    func_02025fe4(arg0);
    func_02082d58(data_020ec300, M2C_FIELD(arg0, void **, 0x40), 0);
    func_02082d58(data_020ec300, M2C_FIELD(arg0, void **, 0x48), 0);
    M2C_FIELD(arg0, s8 *, 0x138) = 2;
    M2C_FIELD(arg0, s8 *, 0x139) = 0;
    M2C_FIELD(arg0, s8 *, 0x13A) = 0;
    func_02022288(M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 0x48), 8);
    func_02022288(M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x48), 0xA);
    func_02022288(M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 0x48), 6);
}
