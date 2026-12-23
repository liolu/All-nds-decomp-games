/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208659c();                      /* extern */
M2C_UNK func_02086638();                            /* extern */
void **func_0209c7b8();                     /* extern */
extern s32 data_020d3d00;

void func_020881a8(void *arg0) {
    s32 temp_r4;
    void **temp_r0;

    func_02086638();
    func_0208659c(arg0);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 != 0) {
        temp_r0 = func_0209c7b8(data_020d3d00, temp_r4);
        if (temp_r4 != 0) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, temp_r4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0)   = 0;
}
