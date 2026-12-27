#include "m2c.h"

M2C_UNK func_020133c4();                     /* extern */
M2C_UNK func_02030638();                      /* extern */
M2C_UNK func_02048ac0();                      /* extern */
M2C_UNK func_020938ac();                      /* extern */
extern M2C_UNK data_ov002_021d7484;
extern M2C_UNK data_ov002_021d74ac;
extern M2C_UNK data_ov002_021d74e4;
extern M2C_UNK data_ov002_021d74f4;
extern M2C_UNK data_ov002_021d7504;
extern M2C_UNK data_ov002_021d751c;

void *func_ov002_0217f69c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_ov002_021d7484;
    M2C_FIELD(arg0, M2C_UNK **, 8)    = &data_ov002_021d74ac;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_ov002_021d74e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &data_ov002_021d74f4;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_ov002_021d7504;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &data_ov002_021d751c;
    func_020133c4(0);
    *(s32 *) 0x04001010 = 0;
    func_020938ac(arg0 + 8);
    func_02048ac0(arg0);
    func_02030638(arg0);
    return arg0;
}
