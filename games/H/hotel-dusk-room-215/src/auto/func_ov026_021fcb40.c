#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_0208b0dc();                      /* extern */
M2C_UNK func_0208cc6c();                      /* extern */
extern M2C_UNK data_ov026_021fed58;
extern M2C_UNK data_ov026_021feda0;
extern M2C_UNK data_ov026_021fedd8;
extern M2C_UNK data_ov026_021fedec;

void *func_ov026_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov026_021fed58;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov026_021feda0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov026_021fedd8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov026_021fedec;
    func_02088dac(arg0 + 0x2E0);
    func_0208b0dc(arg0 + 0x448);
    func_0208cc6c(arg0 + 0x498);
    func_01ff9878(arg0 + 0x168C);
    return arg0;
}
