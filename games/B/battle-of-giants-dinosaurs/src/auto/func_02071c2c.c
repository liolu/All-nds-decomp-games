/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0205a024();                              /* extern */
M2C_UNK func_0206c25c();                      /* extern */
extern M2C_UNK data_020b7e48;

void *func_02071c2c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b7e48;
    temp_r0                        = M2C_FIELD(func_0205a024(), void ***, 0x344);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 0x90));
    func_0206c25c(arg0);
    return arg0;
}
