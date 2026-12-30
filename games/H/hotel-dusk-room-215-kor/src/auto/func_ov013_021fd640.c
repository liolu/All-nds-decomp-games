#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov013_022028f4;
extern M2C_UNK data_ov013_02202924;

void *func_ov013_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov013_022028f4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov013_02202924;
    func_01ff9878(arg0 + 0x34C);
    func_02089acc(arg0 + 0x57C);
    M2C_FIELD(arg0, s8 *, 0x6D8) = 0;
    return arg0;
}
