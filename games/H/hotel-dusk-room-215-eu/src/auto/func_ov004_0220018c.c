#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
extern M2C_UNK data_ov004_02207698;
extern M2C_UNK data_ov004_022076c8;

void *func_ov004_0220018c(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov004_02207698;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov004_022076c8;
    func_0208c8f0(arg0 + 0x778);
    func_0208c8f0(arg0 + 0x798);
    func_0208c8f0(arg0 + 0x7B8);
    func_0208a5c0(arg0 + 0x960);
    M2C_FIELD(arg0, s32 *, 0xAC8) = 0;
    M2C_FIELD(arg0, s32 *, 0xACC) = 0;
    M2C_FIELD(arg0, s32 *, 0xAD0) = 0;
    func_01ff9878(arg0 + 0xAD8);
    return arg0;
}
