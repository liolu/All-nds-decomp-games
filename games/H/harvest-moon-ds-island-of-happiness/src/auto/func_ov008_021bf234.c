#include "m2c.h"

s32 func_ov008_021be060();                          /* extern */
M2C_UNK func_ov008_021bfab4();                      /* extern */
M2C_UNK func_ov008_021bfbd0();               /* extern */
M2C_UNK func_ov008_021c2d20(); /* extern */
extern void *data_ov008_021fd3a4;
extern M2C_UNK func_ov008_021bfeec;

s32 func_ov008_021bf234(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if ((func_ov008_021be060() != 0) || (M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x24) != 3)) {
        return 0;
    }
    func_ov008_021bfab4();
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x80) = arg2;
    M2C_FIELD(data_ov008_021fd3a4, s32 *, 0x84) = arg3;
    func_ov008_021bfbd0(5);
    func_ov008_021c2d20((u8) (arg0 - 1), arg1, &func_ov008_021bfeec, 0, arg4, arg5);
    return 1;
}
