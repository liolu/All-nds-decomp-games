/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ad9e8();                       /* extern */
M2C_UNK func_ov081_02223b3c();                   /* extern */
M2C_UNK func_ov081_02223b70();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov081_02223b14(s32 arg0) {
    if (func_020ad9e8(&data_021ec67c) == 0) {
        func_ov081_02223b3c(arg0 + 0x1C);
        return;
    }
    func_ov081_02223b70(arg0 + 0x1C, 0xA);
}
