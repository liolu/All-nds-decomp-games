/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001bcc();                            /* extern */
M2C_UNK func_0202d934();                      /* extern */
M2C_UNK func_0202d994();      /* extern */
M2C_UNK func_0202da98();                      /* extern */
extern M2C_UNK data_020a15d8;
extern M2C_UNK data_020c3ca8;

void *func_0202d8e0(void *arg0, s32 arg1) {
    func_02001bcc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a15d8;
    func_0202d994(arg0 + 0x150, &data_020c3ca8, arg1);
    func_0202da98(arg0 + 0x164);
    func_0202d934(arg0 + 0x174);
    M2C_FIELD(arg0, s32 *, 0x9C)  = 1;
    M2C_FIELD(arg0, s32 *, 0xA0)  = 0;
    M2C_FIELD(arg0, s32 *, 0x170) = 0;
    return arg0;
}
