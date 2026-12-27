#include "m2c.h"

M2C_UNK func_020455d0();                      /* extern */
M2C_UNK func_0205ca60();                      /* extern */
M2C_UNK func_02074410();                      /* extern */
M2C_UNK func_02085268();                         /* extern */
M2C_UNK func_020914e4();                      /* extern */
M2C_UNK func_ov002_021929c4();                /* extern */
extern M2C_UNK data_020d46e4;
extern M2C_UNK data_020d471c;
extern s32 data_0216b82c;

void *func_02079924(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020d46e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020d471c;
    temp_r1                           = M2C_FIELD(arg0, void **, 0x5D8);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x10) = 1;
    }
    temp_r1_2 = M2C_FIELD(arg0, void **, 0x5DC);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s8 *, 0x10) = 1;
    }
    temp_r1_3 = M2C_FIELD(arg0, void **, 0x5E0);
    if (temp_r1_3 != NULL) {
        M2C_FIELD(temp_r1_3, s8 *, 0x10) = 1;
    }
    func_02085268(data_0216b82c);
    temp_r1_4 = M2C_FIELD(arg0, void **, 0x46C);
    if (temp_r1_4 != NULL) {
        M2C_FIELD(temp_r1_4, s8 *, 0x10) = 1;
        M2C_FIELD(arg0, void **, 0x46C)  = NULL;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x604), s8 *, 0x10) = 1;
    func_02074410(arg0 + 0x3B0);
    func_020914e4(arg0 + 0x25C);
    func_0205ca60(arg0 + 0x24);
    func_ov002_021929c4(arg0);
    func_020455d0(arg0);
    return arg0;
}
