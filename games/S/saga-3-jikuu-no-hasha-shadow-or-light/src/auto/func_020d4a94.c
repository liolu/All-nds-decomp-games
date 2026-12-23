/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02072064();                            /* extern */
s32 func_020b8a44();                       /* extern */
s32 func_020d50a4();                          /* extern */
extern M2C_UNK data_021320dc;
extern M2C_UNK data_02148b20;

void *func_020d4a94(void *arg0) {
    func_02072064();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021320dc;
    M2C_FIELD(arg0, s32 *, 0x190)  = 0;
    M2C_FIELD(arg0, s32 *, 0x194)  = func_020b8a44(&data_02148b20);
    M2C_FIELD(arg0, s32 *, 0x198)  = func_020d50a4(arg0);
    return arg0;
}
