#include "m2c.h"

M2C_UNK func_02025e30();                         /* extern */
M2C_UNK func_02065880();                            /* extern */
M2C_UNK func_0208a5c0();                      /* extern */
extern M2C_UNK data_ov041_022025bc;
extern M2C_UNK data_ov041_02202604;
extern M2C_UNK data_ov041_02202640;
extern M2C_UNK data_ov041_02202654;

void *func_ov041_02200080(void *arg0) {
    func_02065880();
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov041_022025bc;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov041_02202604;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov041_02202640;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov041_02202654;
    func_0208a5c0(arg0 + 0x2B8);
    M2C_FIELD(arg0, s16 *, 0x416) = 0;
    return arg0;
}
