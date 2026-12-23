/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020bf644();              /* extern */
extern M2C_UNK data_0214b4a0;
extern M2C_UNK data_0214b9a0;
extern M2C_UNK data_0214ba10;
extern s32 data_0214ba14;

void func_020bf5e4(void *arg0) {
    if (M2C_FIELD(&data_0214b4a0, s32 *, 0x18) != -1) {
        if (M2C_FIELD(arg0, u8 *, 0x138) != 0) {
            func_020bf644(&data_0214ba10, data_0214ba14 + M2C_FIELD(arg0, s32 *, 0x148));
            func_020bf644(&data_0214ba10, data_0214ba14 - M2C_FIELD(arg0, s32 *, 0x140));
            return;
        }
        func_020bf644(&data_0214ba10, M2C_FIELD(&data_0214b9a0, s32 *, 0x74) + M2C_FIELD(arg0, s32 *, 0x148));
    }
}
