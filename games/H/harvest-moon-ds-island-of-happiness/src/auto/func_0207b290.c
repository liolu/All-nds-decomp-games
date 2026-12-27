#include "m2c.h"

M2C_UNK func_0207b39c();             /* extern */

s32 func_0207b290(void *arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r1_2;

    if (arg1 != 0x36) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x224);
    switch (temp_r1) {                              /* irregular */
        case 0x13:
            func_0207b39c(arg0, 0x11);
            break;
        case 0x1B:
            func_0207b39c(arg0, 0x18);
            break;
        case 0x1E:
            func_0207b39c(arg0, 0x1B);
            break;
        case 0x29:
            func_0207b39c(arg0, 0x1E);
            break;
        case 0x2E:
            func_0207b39c(arg0, 0x21);
            break;
        case 0x32:
            func_0207b39c(arg0, 0x24);
            break;
        case 0x35:
            func_0207b39c(arg0, 0x27);
            break;
        case 0x3A:
            func_0207b39c(arg0, 0x2A);
            break;
        default:
            M2C_FIELD(arg0, s8 *, 0x365) = 1;
            break;
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 0x5D4);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, void **, 0x5D4)  = NULL;
    }
    return 1;
}
