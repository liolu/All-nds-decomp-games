/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203c848();          /* extern */
M2C_UNK func_02042460(); /* extern */
M2C_UNK **func_0206ab28();                       /* extern */
extern M2C_UNK data_020a78b8;

void func_0203e7f4(void *arg0) {
    M2C_UNK **temp_r0;

    temp_r0 = func_0206ab28(0x64);
    if (temp_r0 != NULL) {
        func_02042460(temp_r0, M2C_FIELD(arg0, s32 *, 4), arg0 + 0xC, M2C_FIELD(arg0, s32 *, 0x18), 0);
        *temp_r0 = &data_020a78b8;
    }
    func_0203c848(arg0, temp_r0);
}
