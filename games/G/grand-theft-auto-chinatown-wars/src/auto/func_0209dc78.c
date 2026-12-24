/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018438();             /* extern */
M2C_UNK func_0201a038();       /* extern */
void *func_0201a6b8();                              /* extern */
M2C_UNK func_0201b06c();     /* extern */
extern M2C_UNK data_02161c48;
extern M2C_UNK data_02178100;
extern M2C_UNK data_02178a20;

void func_0209dc78(void *arg0) {
    s32 sp0[8];

    func_02018438(sp0, 0x10);
    (*(s32 **) sp0)            = &data_02161c48;
    M2C_FIELD(sp0, s16 *, 8)   = 0x20;
    M2C_FIELD(sp0, u8 *, 0x10) = (u8) M2C_FIELD(arg0, u8 *, 0x6C);
    if (M2C_FIELD(func_0201a6b8(), u8 *, 0x10) != 0) {
        func_0201b06c(func_0201a6b8(), sp0, 0);
        return;
    }
    if ((M2C_FIELD(&data_02178100, u8 *, 4) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xE) != 0)) {
        func_0201a038(&data_02178100, sp0);
    }
}
