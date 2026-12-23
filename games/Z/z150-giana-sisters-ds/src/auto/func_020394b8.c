/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201f560();                         /* extern */
M2C_UNK func_020396ec();                      /* extern */
extern M2C_UNK data_0205eaac;

void *func_020394b8(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0205eaac;
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0201f560(M2C_FIELD(arg0, s32 *, 0x1C));
        temp_r0 = M2C_FIELD(arg0, void ***, 0x14);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, M2C_FIELD(arg0, s32 *, 0x18));
    }
    func_020396ec(arg0);
    return arg0;
}
