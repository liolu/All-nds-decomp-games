/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02109dc4();               /* extern */
M2C_UNK func_0210a390();         /* extern */
extern M2C_UNK data_021531d1;

void func_0210a458(s32 arg0, s32 arg1) {
    func_0210a390(arg0, &data_021531d1, 0x2C);
    func_02109dc4(arg1, arg0, 0x14);
}
