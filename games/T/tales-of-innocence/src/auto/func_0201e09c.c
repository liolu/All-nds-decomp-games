/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02139db4(); /* extern */
extern M2C_UNK data_02076dec;
extern M2C_UNK func_0201e050;
extern M2C_UNK func_0201e060;

void func_0201e09c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_0201e050;
    M2C_FIELD(arg0, M2C_UNK **, 8) = &func_0201e060;
    func_ov001_02139db4(arg0 + 4, 2, &data_02076dec, 0);
    M2C_FIELD(arg0, s32 *, 0xC)  = 1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
