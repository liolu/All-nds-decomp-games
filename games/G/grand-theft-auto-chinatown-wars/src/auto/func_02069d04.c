/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007728();              /* extern */
M2C_UNK func_020545f8();                            /* extern */
M2C_UNK func_0205f5c4();              /* extern */
extern M2C_UNK data_021e104c;
extern void *data_021e1a48;
extern M2C_UNK data_027e0118;

void func_02069d04(void *arg0) {
    func_020545f8();
    func_02007728(&data_027e0118, 0);
    M2C_FIELD(arg0, s8 *, 0xA8) = 0;
    M2C_FIELD(arg0, s8 *, 0xA9) = 0;
    M2C_FIELD(data_021e1a48, M2C_UNK (**)(void **, s32), 0x20)(&data_021e1a48, 1);
    func_0205f5c4(&data_021e104c, 1);
}
