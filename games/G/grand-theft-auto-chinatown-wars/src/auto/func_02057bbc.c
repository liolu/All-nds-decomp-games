/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011128();         /* extern */
s32 func_02057ba8();                          /* extern */
extern M2C_UNK data_021818e4;

void func_02057bbc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xCC) != func_02057ba8()) {
        func_02011128(&data_021818e4, 0x18C, 0x7F);
        M2C_FIELD(arg0, s32 *, 0xCC) = func_02057ba8(arg0);
    }
}
