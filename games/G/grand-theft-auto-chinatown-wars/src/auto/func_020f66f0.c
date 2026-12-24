/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */
M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_0201206c();                   /* extern */
M2C_UNK func_02021468();                      /* extern */
extern M2C_UNK data_0216b308;
extern M2C_UNK data_021818e4;

void *func_020f66f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0216b308;
    func_01ff80c4(arg0 + 0x68, 0);
    if (M2C_FIELD(arg0, s8 *, 0x72) != -1) {
        func_0201206c(&data_021818e4);
        M2C_FIELD(arg0, s8 *, 0x72) = -1;
    }
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x68), arg0 + 0x68);
    func_02021468(arg0);
    return arg0;
}
