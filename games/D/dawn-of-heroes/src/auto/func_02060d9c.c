/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205f35c();                            /* extern */
M2C_UNK func_020604f4();                            /* extern */
extern M2C_UNK data_020a3650;
extern M2C_UNK data_020a3660;
extern M2C_UNK data_020a367c;
extern M2C_UNK data_020a369c;
extern M2C_UNK data_020c4274;

void func_02060d9c(void) {
    M2C_UNK (*temp_r4)(M2C_UNK *, void *, s32);
    void *temp_r1;
    void *temp_r1_2;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_020c4274, void **, 0), M2C_UNK(**)(M2C_UNK *, void *, s32), 0x110C);
    if (M2C_FIELD(&data_020c4274, void **, 0x14) != NULL) {
        func_020604f4();
        temp_r4(&data_020a3650, M2C_FIELD(&data_020c4274, void **, 0x14), 0);
        M2C_FIELD(&data_020c4274, void **, 0x14) = NULL;
    }
    func_0205f35c();
    if (M2C_FIELD(&data_020c4274, void **, 0) != NULL) {
        temp_r1 = M2C_FIELD(M2C_FIELD(&data_020c4274, void **, 0), void **, 0x1114);
        if (temp_r1 != NULL) {
            temp_r4(&data_020a3660, temp_r1, 0);
            M2C_FIELD(M2C_FIELD(&data_020c4274, void **, 0), void **, 0x1114) = NULL;
        }
        temp_r1_2 = M2C_FIELD(M2C_FIELD(&data_020c4274, void **, 0), void **, 0x1118);
        if (temp_r1_2 != NULL) {
            temp_r4(&data_020a367c, temp_r1_2, 0);
            M2C_FIELD(M2C_FIELD(&data_020c4274, void **, 0), void **, 0x1118) = NULL;
        }
        temp_r4(&data_020a369c, M2C_FIELD(&data_020c4274, void **, 0), 0);
        M2C_FIELD(&data_020c4274, void **, 0) = NULL;
    }
}
