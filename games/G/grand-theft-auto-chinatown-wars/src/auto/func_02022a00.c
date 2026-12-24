/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148bec();    /* extern */
extern M2C_UNK func_02002968;
extern M2C_UNK func_02022a2c;

void func_02022a00(void *arg0) {
    func_02148bec(M2C_FIELD(arg0, s32 *, 4), 0xC, 8, &func_02022a2c);
    func_02148bec(M2C_FIELD(arg0, s32 *, 0), 4, 8, &func_02002968);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
}
