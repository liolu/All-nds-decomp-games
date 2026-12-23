/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020db86c();    /* extern */
extern M2C_UNK func_020b9648;
extern M2C_UNK func_020b9664;

s32 func_020b9668(s32 arg0) {
    func_020db86c(arg0 + 0x74, 3, 0xC, &func_020b9664);
    func_020db86c(arg0 + 0x68, 3, 4, &func_020b9648);
    return arg0;
}
