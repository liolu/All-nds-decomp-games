/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203c848();              /* extern */
M2C_UNK func_02042460(); /* extern */
void *func_0206ab28();                           /* extern */
extern M2C_UNK data_020a5fc4;

void func_02038c50(void *arg0) {
    void *temp_r0;

    temp_r0 = func_0206ab28(0x68);
    if (temp_r0 != NULL) {
        func_02042460(temp_r0, M2C_FIELD(arg0, s32 *, 4), arg0 + 0xC, M2C_FIELD(arg0, s32 *, 0x18), 7);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a5fc4;
        M2C_FIELD(temp_r0, s8 *, 0x64)    = 0;
    }
    func_0203c848(arg0, temp_r0);
}
