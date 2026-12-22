/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200da34();              /* extern */
extern s32 data_020efadc;
extern M2C_UNK data_020efae0;
extern M2C_UNK func_02015700;
extern M2C_UNK func_02015748;

void func_02015ac4(void *arg0) {
    if (data_020efadc == 0) {
        func_0200da34(&data_020efae0, 0);
        data_020efadc = 1;
    }
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &func_02015748;
    M2C_FIELD(arg0, void **, 0xC)     = arg0;
    M2C_FIELD(arg0, M2C_UNK **, 0x14) = &func_02015700;
    M2C_FIELD(arg0, void **, 0x18)    = arg0;
    M2C_FIELD(arg0, s32 *, 0x44)      = 0;
    M2C_FIELD(arg0, s32 *, 0x48)      = 0;
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~1);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
}
