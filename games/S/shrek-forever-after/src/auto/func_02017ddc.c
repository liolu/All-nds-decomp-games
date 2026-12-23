/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02017e28();                         /* extern */
M2C_UNK func_02017e60();          /* extern */
M2C_UNK func_020db79c(); /* extern */
extern M2C_UNK func_02006660;
extern M2C_UNK func_02017e14;

s32 func_02017ddc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020db79c(arg0, 2, 0x24, &func_02017e14, &func_02006660);
    func_02017e28(arg0);
    func_02017e60(arg0, arg1, arg2, arg3);
    return arg0;
}
