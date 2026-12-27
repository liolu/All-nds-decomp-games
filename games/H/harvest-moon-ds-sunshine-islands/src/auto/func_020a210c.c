#include "m2c.h"

M2C_UNK func_020a2218();             /* extern */

s32 func_020a210c(void *arg0, s32 arg1) {
    s32 temp_r1;
    void *temp_r1_2;

    if (arg1 != 0x34) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x208);
    switch (temp_r1) {                              /* irregular */
        case 0x12:
            func_020a2218(arg0, 0xF);
            break;
        case 0x1A:
            func_020a2218(arg0, 0x16);
            break;
        case 0x1D:
            func_020a2218(arg0, 0x19);
            break;
        case 0x24:
            func_020a2218(arg0, 0x1C);
            break;
        case 0x29:
            func_020a2218(arg0, 0x1F);
            break;
        case 0x2D:
            func_020a2218(arg0, 0x22);
            break;
        case 0x30:
            func_020a2218(arg0, 0x25);
            break;
        case 0x35:
            func_020a2218(arg0, 0x28);
            break;
        default:
            M2C_FIELD(arg0, s8 *, 0x351) = 1;
            break;
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 0x5C4);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, void **, 0x5C4)  = NULL;
    }
    return 1;
}
