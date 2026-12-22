#include "m2c.h"

M2C_UNK func_0205c7b4();             /* extern */
M2C_UNK func_0205ec44();                      /* extern */

void func_0205cb00(void *arg0, u32 arg1) {
    switch (arg1) {
        default:
            break;
        case 0:
        case 8:
            func_0205c7b4(arg0, 0x11);
            break;
        case 9:
            M2C_FIELD(arg0, s32 *, 0x714) = 1;
            func_0205c7b4(arg0, 0x14);
            break;
        case 3:
        case 10:
            M2C_FIELD(arg0, s32 *, 0x714) = 3;
            func_0205c7b4(arg0, 0x14);
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x714) = 5;
            func_0205c7b4(arg0, 0x14);
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x714) = 5;
            func_0205c7b4(arg0, 0x14);
            break;
        case 2:
        case 5:
        case 6:
        case 11:
            M2C_FIELD(arg0, s32 *, 0x714) = 7;
            func_0205c7b4(arg0, 0x14);
            break;
        case 7:
            M2C_FIELD(arg0, s32 *, 0x714) = 8;
            func_0205c7b4(arg0, 0x10);
            break;
    }
    func_0205ec44(arg0);
}
