#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov036_022008b8;
extern M2C_UNK data_ov036_022008e8;

void *func_ov036_022000c8(void *arg0, s16 arg1) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov036_022008b8;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov036_022008e8;
    func_0208a5c0(arg0 + 0x2B8);
    M2C_FIELD(arg0, s16 *, 0x2B0) = arg1;
    return arg0;
}
