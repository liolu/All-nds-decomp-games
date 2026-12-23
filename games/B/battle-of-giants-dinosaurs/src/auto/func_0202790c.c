/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02018a84();       /* extern */
M2C_UNK func_02027efc();                      /* extern */
M2C_UNK func_02092ac8();                      /* extern */
extern M2C_UNK data_020b4594;
extern s32 data_020b5ca4;

void *func_0202790c(void *arg0) {
    func_02018a84(arg0, 1, 0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b4594;
    M2C_FIELD(arg0, s32 *, 0x3D0)  = (s32) data_020b5ca4;
    func_02092ac8(arg0 + 0x3D4);
    M2C_FIELD(arg0, u16 *, 0xC) = (u16) (4 | M2C_FIELD(arg0, u16 *, 0xC));
    func_02027efc(arg0);
    return arg0;
}
