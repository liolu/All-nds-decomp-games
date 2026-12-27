/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c675c();                 /* extern */
M2C_UNK func_02138bb4();                            /* extern */
M2C_UNK func_02141e68();                     /* extern */
extern s32 data_021902bc;
extern M2C_UNK data_02190308;

void *func_021371b4(void *arg0) {
    func_02138bb4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02190308;
    M2C_FIELD(arg0, s32 *, 0x354)  = 0;
    M2C_FIELD(arg0, s32 *, 0x358)  = -1;
    M2C_FIELD(arg0, s32 *, 0x35C)  = 0;
    func_020c675c(arg0 + 0x360, data_021902bc);
    func_02141e68(0x10);
    return arg0;
}
