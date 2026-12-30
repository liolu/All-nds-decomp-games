#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_02080474();                      /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov029_02203644;
extern M2C_UNK data_ov029_02203674;

void *func_ov029_02200080(void *arg0, s16 arg1) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov029_02203644;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov029_02203674;
    func_02080474(arg0 + 0x2B0);
    func_0208a5c0(arg0 + 0x318);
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
