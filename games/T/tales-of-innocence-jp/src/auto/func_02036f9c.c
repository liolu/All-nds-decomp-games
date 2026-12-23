/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203574c();                      /* extern */
M2C_UNK func_0203a410();                    /* extern */
extern s32 data_02106a68;

void func_02036f9c(void *arg0) {
    func_0203a410(data_02106a68, M2C_FIELD(arg0, s32 *, 0x6DC));
    M2C_FIELD(arg0, s32 *, 0x6DC) = 0;
    func_0203574c(arg0);
}
