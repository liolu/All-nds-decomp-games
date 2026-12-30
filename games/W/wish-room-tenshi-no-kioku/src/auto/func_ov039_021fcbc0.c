#include "m2c.h"

M2C_UNK func_02024f0c();                         /* extern */
M2C_UNK func_02064e44();                            /* extern */
M2C_UNK func_0207f0b0();                      /* extern */
M2C_UNK func_020891fc();                      /* extern */
M2C_UNK func_02099590();                      /* extern */
extern M2C_UNK data_ov039_021fea58;
extern M2C_UNK data_ov039_021feaf0;
extern M2C_UNK data_ov039_021feb28;
extern M2C_UNK data_ov039_021feb3c;

void *func_ov039_021fcbc0(void *arg0) {
    func_02064e44();
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_021fea58;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov039_021feaf0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov039_021feb28;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov039_021feb3c;
    func_0207f0b0(arg0 + 0x2CC);
    func_020891fc(arg0 + 0x340);
    func_02099590(arg0 + 0x49C);
    func_02099590(arg0 + 0x4A4);
    M2C_FIELD(arg0, s16 *, 0x2AC) = 0x42;
    return arg0;
}
