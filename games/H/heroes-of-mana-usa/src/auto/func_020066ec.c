/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02004e58(M2C_UNK);              /* extern */
extern M2C_UNK func_02006620;
extern M2C_UNK func_02006668;
extern M2C_UNK func_02006630;
extern M2C_UNK func_020065d4;
extern M2C_UNK func_020065d0;
extern M2C_UNK func_020065f0;
extern M2C_UNK func_020065f4;
extern M2C_UNK func_02006678;

void func_020066ec(void *arg0, M2C_UNK arg1) {
    if (func_02004e58(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x160) = &func_02006678;
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_02006668;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_02006630;
        M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_02006620;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x160) = &func_020065f4;
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_020065f0;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_020065d4;
    M2C_FIELD(arg0, M2C_UNK **, 0x16C) = &func_020065d0;
}
