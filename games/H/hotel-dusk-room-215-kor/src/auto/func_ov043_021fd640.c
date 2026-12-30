#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov043_021fe34c;
extern M2C_UNK data_ov043_021fe394;
extern M2C_UNK data_ov043_021fe3d0;
extern M2C_UNK data_ov043_021fe3e4;

void *func_ov043_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov043_021fe34c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov043_021fe394;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov043_021fe3d0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov043_021fe3e4;
    func_02089acc(arg0 + 0x2C0);
    return arg0;
}
