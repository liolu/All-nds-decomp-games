/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02038b10();                      /* extern */
M2C_UNK func_0203a6b0();                    /* extern */
extern s32 data_02106a68;

void func_02038e24(void *arg0) {
    func_0203a6b0(data_02106a68, M2C_FIELD(arg0, s32 *, 0xA8));
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    func_02038b10(arg0);
}
