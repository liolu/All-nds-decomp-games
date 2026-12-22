/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020e5868();                         /* extern */
extern M2C_UNK func_020e71a0;
extern M2C_UNK func_020e71a4;
extern M2C_UNK func_020e71c4;
extern M2C_UNK func_020e71c8;
extern M2C_UNK func_020e71f8;
extern M2C_UNK func_020e7208;
extern M2C_UNK func_020e7244;
extern M2C_UNK func_020e7254;

void func_020e72d4(void *arg0, M2C_UNK arg1) {
    if (func_020e5868(arg1) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x15C) = &func_020e7254;
        M2C_FIELD(arg0, M2C_UNK **, 0x160) = &func_020e7244;
        M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_020e7208;
        M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_020e71f8;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x15C) = &func_020e71c8;
    M2C_FIELD(arg0, M2C_UNK **, 0x160) = &func_020e71c4;
    M2C_FIELD(arg0, M2C_UNK **, 0x164) = &func_020e71a4;
    M2C_FIELD(arg0, M2C_UNK **, 0x168) = &func_020e71a0;
}
