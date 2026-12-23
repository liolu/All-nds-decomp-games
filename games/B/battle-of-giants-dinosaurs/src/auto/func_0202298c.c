/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02018a84();       /* extern */
M2C_UNK func_02026108();                 /* extern */
extern s32 data_020a9238;
extern M2C_UNK data_020b3570;

void *func_0202298c(void *arg0) {
    func_02018a84(arg0, 1, 0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b3570;
    func_02026108(arg0 + 0x3D4, data_020a9238);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (4 | M2C_FIELD(arg0, u16 *, 0xC));
    return arg0;
}
