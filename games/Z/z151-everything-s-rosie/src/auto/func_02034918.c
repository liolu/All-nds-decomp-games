/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02034918(void *arg0) {
    void **temp_r0;

    temp_r0                      = M2C_FIELD(arg0, void ***, 0x20);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u16, u16), 0xC)(temp_r0, M2C_FIELD(arg0, u16 *, 0x26),
                                                             M2C_FIELD(arg0, u16 *, 0x24));
}
