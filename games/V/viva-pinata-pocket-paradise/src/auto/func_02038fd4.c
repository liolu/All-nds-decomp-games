/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075f4c();          /* extern */
M2C_UNK func_02083540();                            /* extern */
M2C_UNK func_0208c088();            /* extern */
extern M2C_UNK data_020b01e0;
extern M2C_UNK data_020b0204;

void *func_02038fd4(void *arg0) {
    func_02083540();
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020b01e0;
    M2C_FIELD(arg0, M2C_UNK **, 0x54) = &data_020b0204;
    func_02075f4c(0x212D, 0, 0, 0);
    func_0208c088(arg0 + 0xF0, 0, 3);
    M2C_FIELD(arg0, s32 *, 0xFC)  = -1;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    return arg0;
}
