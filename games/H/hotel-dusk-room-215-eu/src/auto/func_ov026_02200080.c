#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
M2C_UNK func_0208c8f0();                      /* extern */
M2C_UNK func_0208e480();                      /* extern */
extern M2C_UNK data_ov026_02202298;
extern M2C_UNK data_ov026_022022e0;
extern M2C_UNK data_ov026_02202318;
extern M2C_UNK data_ov026_0220232c;

void *func_ov026_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov026_02202298;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov026_022022e0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov026_02202318;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov026_0220232c;
    func_0208a5c0(arg0 + 0x2E0);
    func_0208c8f0(arg0 + 0x448);
    func_0208e480(arg0 + 0x498);
    func_01ff9878(arg0 + 0x168C);
    return arg0;
}
