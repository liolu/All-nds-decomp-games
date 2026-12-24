#include "m2c.h"

M2C_UNK func_02024e2c();                         /* extern */
M2C_UNK func_02064990();                            /* extern */
M2C_UNK func_0207ec60();                      /* extern */
M2C_UNK func_02088dac();                      /* extern */
M2C_UNK func_02099588();                      /* extern */
extern M2C_UNK data_ov039_021fe9d8;
extern M2C_UNK data_ov039_021fea70;
extern M2C_UNK data_ov039_021feaa8;
extern M2C_UNK data_ov039_021feabc;

void *func_ov039_021fcb40(void *arg0) {
    func_02064990();
    func_02024e2c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_021fe9d8;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov039_021fea70;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov039_021feaa8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_021feabc;
    func_0207ec60(arg0 + 0x2CC);
    func_02088dac(arg0 + 0x340);
    func_02099588(arg0 + 0x49C);
    func_02099588(arg0 + 0x4A4);
    M2C_FIELD(arg0, s16 *, 0x2AC) = 0x42;
    return arg0;
}
