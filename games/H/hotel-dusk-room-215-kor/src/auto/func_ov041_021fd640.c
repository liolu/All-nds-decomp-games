#include "m2c.h"

M2C_UNK func_020257d4();                         /* extern */
M2C_UNK func_02065558();                            /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_ov041_021ffb30;
extern M2C_UNK data_ov041_021ffb78;
extern M2C_UNK data_ov041_021ffbb4;
extern M2C_UNK data_ov041_021ffbc8;

void *func_ov041_021fd640(void *arg0) {
    func_02065558();
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov041_021ffb30;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov041_021ffb78;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov041_021ffbb4;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov041_021ffbc8;
    func_02089acc(arg0 + 0x2B8);
    M2C_FIELD(arg0, s16 *, 0x416) = 0;
    return arg0;
}
