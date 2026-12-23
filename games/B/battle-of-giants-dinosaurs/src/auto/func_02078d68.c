/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0205a024();                              /* extern */
M2C_UNK func_02078d18();                      /* extern */
M2C_UNK func_02078d9c();               /* extern */
extern M2C_UNK data_020b8670;

void *func_02078d68(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b8670;
    temp_r0                        = M2C_FIELD(func_0205a024(), void ***, 0x344);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 0x14));
    func_02078d9c(M2C_FIELD(arg0, s32 *, 0x10), 0, 0);
    func_02078d18(arg0);
    return arg0;
}
