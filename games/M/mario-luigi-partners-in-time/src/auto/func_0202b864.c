/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0203f264();                   /* extern */
s32 func_0203fa6c();            /* extern */
s32 func_0203fb04();     /* extern */
M2C_UNK func_0203fd50();                   /* extern */
extern u16 data_02060d8c;
extern M2C_UNK data_02060d94;
extern M2C_UNK data_02060dc0;

s32 func_0202b864(M2C_UNK arg0, s32 arg1, M2C_UNK arg2) {
    if (func_0203fb04(&data_02060d94, arg2, arg0) == 0) {
        return 0;
    }
    func_0203fd50(&data_02060d94);
    if (data_02060d8c == 0) {
        func_0203f264(&data_02060dc0);
        data_02060d8c = 1;
    }
    if (func_0203fa6c(&data_02060d94, &data_02060dc0) == 0) {
        return 0;
    }
    return 1;
}
