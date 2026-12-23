/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0204a09c();              /* extern */
extern M2C_UNK data_0214668c;
extern M2C_UNK data_021466b4;

void func_02048d00(s32 arg0) {
    M2C_FIELD(&data_0214668c, s32 *, 0x30) = 0x14;
    func_0204a09c(&data_021466b4, arg0);
}
