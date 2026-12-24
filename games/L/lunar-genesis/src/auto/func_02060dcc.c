/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02060d04(M2C_UNK);                     /* extern */
extern M2C_UNK data_020b10e8;

void func_02060dcc(s32 arg0) {
    switch (arg0) {                                 /* irregular */
        case 0xD8:
            func_02060d04(0);
            return;
        case 0xDC:
            M2C_FIELD(&data_020b10e8, s8 *, 0x420) = 0x1E;
            M2C_FIELD(&data_020b10e8, s8 *, 0x421) = 0x3C;
            return;
        case 0xDE:
            func_02060d04(3);
            return;
        case 0xE5:
            M2C_FIELD(&data_020b10e8, s8 *, 0x422) = 0x1E;
            M2C_FIELD(&data_020b10e8, s8 *, 0x423) = 0x3C;
            return;
        case 0xEE:
            func_02060d04(1);
            return;
        case 0xF5:
            func_02060d04(2);
            return;
    }
}
