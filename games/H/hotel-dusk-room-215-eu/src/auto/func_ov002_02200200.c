#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov002_02205144;
extern M2C_UNK data_ov002_0220518c;
extern M2C_UNK data_ov002_022051c4;
extern M2C_UNK data_ov002_022051d8;

void *func_ov002_02200200(void *arg0, s32 arg1) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov002_02205144;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov002_0220518c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov002_022051c4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov002_022051d8;
    func_0208a5c0(arg0 + 0xA30);
    func_01ff9878(arg0 + 0xB8C);
    M2C_FIELD(arg0, s32 *, 0x300) = arg1;
    return arg0;
}
