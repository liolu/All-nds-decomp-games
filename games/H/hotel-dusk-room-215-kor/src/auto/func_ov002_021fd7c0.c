#include "m2c.h"

M2C_UNK func_01ff9878();                      /* extern */
M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov002_0220278c;
extern M2C_UNK data_ov002_022027d4;
extern M2C_UNK data_ov002_0220280c;
extern M2C_UNK data_ov002_02202820;

void *func_ov002_021fd7c0(void *arg0, s32 arg1) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov002_0220278c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov002_022027d4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov002_0220280c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov002_02202820;
    func_02089acc(arg0 + 0xA30);
    func_01ff9878(arg0 + 0xB8C);
    M2C_FIELD(arg0, s32 *, 0x300) = arg1;
    return arg0;
}
