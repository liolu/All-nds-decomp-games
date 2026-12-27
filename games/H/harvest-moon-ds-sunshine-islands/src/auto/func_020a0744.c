#include "m2c.h"

M2C_UNK func_02030638();                      /* extern */
M2C_UNK func_0203b390();                      /* extern */
M2C_UNK func_0204bcc8();                         /* extern */
M2C_UNK func_02055914();                      /* extern */
M2C_UNK func_02092164();                      /* extern */
M2C_UNK func_ov002_021c997c();                /* extern */
extern M2C_UNK data_020c6824;
extern M2C_UNK data_020c685c;
extern s32 data_02150aa8;

void *func_020a0744(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020c6824;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020c685c;
    temp_r1                           = M2C_FIELD(arg0, void **, 0x5C8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x10) = 1;
    }
    func_0204bcc8(data_02150aa8);
    temp_r1_2 = M2C_FIELD(arg0, void **, 0x454);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, void **, 0x454)  = NULL;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5E8), s8 *, 0x10) = 1;
    func_02092164(arg0 + 0x388);
    func_02055914(arg0 + 0x240);
    func_0203b390(arg0 + 0x24);
    func_ov002_021c997c(arg0);
    func_02030638(arg0);
    return arg0;
}
