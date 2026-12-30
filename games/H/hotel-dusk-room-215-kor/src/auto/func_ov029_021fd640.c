#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_0207f980();                      /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov029_02200bfc;
extern M2C_UNK data_ov029_02200c2c;

void *func_ov029_021fd640(void *arg0, s16 arg1) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov029_02200bfc;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov029_02200c2c;
    func_0207f980(arg0 + 0x2B0);
    func_02089acc(arg0 + 0x318);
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
