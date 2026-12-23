/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013428();                 /* extern */
extern M2C_UNK func_020133f8;

void func_02013408(void *arg0) {
    func_02013428(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0x2C), arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_020133f8;
    M2C_FIELD(arg0, s8 *, 0x92)       = 2;
}
