/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022a3c();                      /* extern */
s32 func_02148a48(); /* extern */
extern M2C_UNK func_020028e8;
extern M2C_UNK func_02002968;
extern M2C_UNK func_02022a2c;
extern M2C_UNK func_02022a98;

void func_02022a48(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        M2C_FIELD(arg0, s32 *, 0) = func_02148a48(0x20, 4, 8, &func_020028e8, &func_02002968);
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = func_02148a48(0x80, 0xC, 8, &func_02022a98, &func_02022a2c);
    }
    func_02022a3c(arg0);
}
