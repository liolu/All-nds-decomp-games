/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
void *func_0205a024();                              /* extern */
extern M2C_UNK data_020ba794;

void *func_020847c8(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ba794;
    temp_r0                        = M2C_FIELD(func_0205a024(), void ***, 0x344);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 0x14));
    func_0203b81c(arg0);
    return arg0;
}
