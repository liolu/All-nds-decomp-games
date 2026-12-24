/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_ov103_02229b00();                   /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov103_02229ac4(s32 arg0) {
    func_020a1a68(func_020a1988(0), 0, 0);
    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    func_ov103_02229b00(arg0);
}
