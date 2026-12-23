/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202fe18();                      /* extern */
void **func_0203959c();                           /* extern */
M2C_UNK func_020396ec();                      /* extern */
extern M2C_UNK data_02060864;

void *func_0204f760(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02060864;
    temp_r0                        = func_0203959c(M2C_FIELD(arg0, u8 *, 4));
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 8));
    func_0202fe18(arg0 + 0x24);
    func_0202fe18(arg0 + 0xC);
    func_020396ec(arg0);
    return arg0;
}
