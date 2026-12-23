/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210e534();                         /* extern */
extern M2C_UNK data_02163d60;
extern M2C_UNK data_02164260;

void func_02106a24(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg0 == 0xB) && (arg2 != 0)) {
        M2C_FIELD(&data_02163d60, s32 *, 4) = (s32) (M2C_FIELD(&data_02163d60, s32 *, 4) & ~0x20);
        func_0210e534(M2C_FIELD(&data_02164260, s32 *, 0x1C));
    }
}
