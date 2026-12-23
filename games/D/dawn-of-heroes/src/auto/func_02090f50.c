/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02090e84();                   /* extern */
extern M2C_UNK data_020c902a;

void func_02090f50(void) {
    *(s32 *) 0x04000000 &= 0xBFFFFFFF;
    func_02090e84(&data_020c902a);
}
