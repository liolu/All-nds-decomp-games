/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ab418();    /* extern */
s32 func_020b3340();                       /* extern */
s32 func_020b3350();                       /* extern */
s32 func_020c111c();                  /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ebff0;

void func_ov000_02211210(s32 arg0, u32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x348:
            func_020ab418(&data_021ebfe3, 0xA, 1, 0);
            func_020ab418(&data_021ebfe3, 0x16, 1, 0);
            func_020ab418(&data_021ebfe3, 0x1A, 1, 0);
            break;
        case 0x34C:
            func_020ab418(&data_021ebfe3, 0xB, 1, 0);
            func_020ab418(&data_021ebfe3, 6, 1, 0);
            break;
        case 0x356:
            func_020ab418(&data_021ebfe3, 0x15, 1, 0);
            break;
        case 0x36B:
            func_020ab418(&data_021ebfe3, 0xD, 1, 0);
            func_020ab418(&data_021ebfe3, 0x14, 1, 0);
            break;
        case 0x36C:
            func_020ab418(&data_021ebfe3, 0x10, 1, 0);
            break;
        case 0x36E:
            func_020ab418(&data_021ebfe3, 0x11, 1, 0);
            break;
        case 0x351:
            func_020ab418(&data_021ebfe3, 0xF, 1, 0);
            break;
    }
    if ((func_020b3340(&data_021ebff0) != 0) && (func_020c111c(&data_021ebfe9, 0x358) != 0) &&
        (func_020b3350(&data_021ebff0) == 0)) {
        func_020ab418(&data_021ebfe3, 0x1B, 1, 0);
    }
}
