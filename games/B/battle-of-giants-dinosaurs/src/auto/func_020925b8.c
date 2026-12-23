/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203b81c();                      /* extern */
M2C_UNK func_02091540();                      /* extern */
void **func_0209c7b8();                     /* extern */
extern s32 data_020d3d00;

void *func_020925b8(void *arg0) {
    s32 temp_r4;
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    temp_r4                      = M2C_FIELD(arg0, s32 *, 0xC0);
    if (temp_r4 != 0) {
        temp_r0 = func_0209c7b8(data_020d3d00, temp_r4);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, temp_r4);
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    func_02091540(arg0);
    func_0203b81c(arg0);
    return arg0;
}
