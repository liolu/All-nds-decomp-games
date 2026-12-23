/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201fa18();                      /* extern */
M2C_UNK func_02020fe0();                    /* extern */
M2C_UNK func_02070dfc();                      /* extern */
M2C_UNK func_02083040();                      /* extern */
extern M2C_UNK data_020a3ba0;
extern M2C_UNK data_020a3bc4;

void *func_02020c18(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020a3ba0;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020a3bc4;
    func_02020fe0(M2C_FIELD(arg0, s32 *, 0x130), 1);
    func_02070dfc(arg0 + 0x2B8);
    func_0201fa18(arg0);
    func_02083040(arg0);
    return arg0;
}
