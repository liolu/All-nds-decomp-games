/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02131274();                 /* extern */
extern M2C_UNK func_0213141c;

void func_02130090(void *arg0, s32 arg1) {
    func_02131274(arg1, arg0);
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_0213141c;
}
