/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02114cc4(); /* extern */
M2C_UNK func_02114d0c();                      /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
extern void *data_0216302c;
extern M2C_UNK func_0210bac4;

void func_0210ba10(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02114e50();
    if ((M2C_FIELD(data_0216302c, s32 *, 0x2260) == 9) && (arg0 != 9)) {
        func_02114d0c(data_0216302c + 0x22CC);
    }
    if (M2C_FIELD(data_0216302c, s32 *, 0x2260) != 0xB) {
        M2C_FIELD(data_0216302c, s32 *, 0x2260) = arg0;
    }
    if (arg0 == 9) {
        func_02114cc4(data_0216302c + 0x22CC, 0x022F5341, 0, &func_0210bac4, 0);
    }
    func_02114e64(temp_r4);
}
