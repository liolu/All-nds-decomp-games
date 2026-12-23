/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020872f4();               /* extern */
M2C_UNK func_020878c0();         /* extern */
extern M2C_UNK data_020a735d;

void func_02087988(s32 arg0, s32 arg1) {
    func_020878c0(arg0, &data_020a735d, 0x2C);
    func_020872f4(arg1, arg0, 0x14);
}
