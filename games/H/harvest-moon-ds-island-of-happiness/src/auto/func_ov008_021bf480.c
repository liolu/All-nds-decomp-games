#include "m2c.h"

s32 func_ov008_021be060();                          /* extern */
M2C_UNK func_ov008_021bfab4();                      /* extern */
M2C_UNK func_ov008_021bfbd0();               /* extern */
M2C_UNK func_ov008_021c3170(); /* extern */
extern void *data_ov008_021fd3a4;
extern M2C_UNK func_ov008_021bfeec;

s32 func_ov008_021bf480(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    if ((func_ov008_021be060() != 0) || (M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x24) != 3)) {
        return 0;
    }
    func_ov008_021bfab4();
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x88) = arg1;
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x8C) = arg2;
    M2C_FIELD(data_ov008_021fd3a4, s8 *, 0x2C)  = 0;
    func_ov008_021bfbd0(5);
    func_ov008_021c3170((u8) (arg0 - 1), &func_ov008_021bfeec, 0, arg3, arg4);
    return 1;
}
