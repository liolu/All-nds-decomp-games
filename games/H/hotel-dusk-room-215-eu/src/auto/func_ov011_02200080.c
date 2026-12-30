#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
extern M2C_UNK data_ov011_022084f8;
extern M2C_UNK data_ov011_0220857c;
extern M2C_UNK data_ov011_022085b4;
extern M2C_UNK data_ov011_022085c8;

void *func_ov011_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov011_022084f8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov011_0220857c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov011_022085b4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov011_022085c8;
    func_0208c8f0(arg0 + 0x930);
    func_0208c8f0(arg0 + 0x950);
    func_0208c8f0(arg0 + 0x970);
    func_0208a5c0(arg0 + 0x9B8);
    M2C_FIELD(arg0, s32 *, 0xB20) = 0;
    M2C_FIELD(arg0, s32 *, 0xB24) = 0;
    M2C_FIELD(arg0, s32 *, 0xB28) = 0;
    func_01ff9878(arg0 + 0xB34);
    return arg0;
}
