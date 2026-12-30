#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_0207f0b0();                      /* extern */
M2C_UNK func_020891fc();                      /* extern */
extern M2C_UNK data_ov029_02200184;
extern M2C_UNK data_ov029_022001b4;

void *func_ov029_021fcbc0(void *arg0, s16 arg1) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov029_02200184;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov029_022001b4;
    func_0207f0b0(arg0 + 0x2B0);
    func_020891fc(arg0 + 0x318);
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s8 *, 0x491)  = 0;
            M2C_FIELD(arg0, s16 *, 0x4A4) = -1;
            break;
        case 1:
            M2C_FIELD(arg0, s8 *, 0x491)  = 1;
            M2C_FIELD(arg0, s16 *, 0x4A4) = -1;
            break;
        default:
            M2C_FIELD(arg0, s16 *, 0x4A4) = arg1;
            break;
    }
    return arg0;
}
