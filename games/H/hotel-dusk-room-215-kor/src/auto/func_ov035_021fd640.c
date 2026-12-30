#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov035_021ffdb4;
extern M2C_UNK data_ov035_021ffde4;

void *func_ov035_021fd640(void *arg0, s16 arg1) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov035_021ffdb4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov035_021ffde4;
    func_02089acc(arg0 + 0x19E58);
    M2C_FIELD(arg0, s16 *, 0x2A8) = arg1;
    return arg0;
}
