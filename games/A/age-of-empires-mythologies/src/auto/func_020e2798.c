/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e0d58();                            /* extern */
M2C_UNK func_020e1ef0();                            /* extern */
extern M2C_UNK data_0214e840;
extern M2C_UNK data_0214e850;
extern M2C_UNK data_0214e86c;
extern M2C_UNK data_0214e88c;
extern M2C_UNK data_0215fd68;

void func_020e2798(void) {
    M2C_UNK (*temp_r4)(M2C_UNK *, void *, s32);
    void *temp_r1;
    void *temp_r1_2;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_0215fd68, void **, 0), M2C_UNK(**)(M2C_UNK *, void *, s32), 0x110C);
    if (M2C_FIELD(&data_0215fd68, void **, 0x14) != NULL) {
        func_020e1ef0();
        temp_r4(&data_0214e840, M2C_FIELD(&data_0215fd68, void **, 0x14), 0);
        M2C_FIELD(&data_0215fd68, void **, 0x14) = NULL;
    }
    func_020e0d58();
    if (M2C_FIELD(&data_0215fd68, void **, 0) != NULL) {
        temp_r1 = M2C_FIELD(M2C_FIELD(&data_0215fd68, void **, 0), void **, 0x1114);
        if (temp_r1 != NULL) {
            temp_r4(&data_0214e850, temp_r1, 0);
            M2C_FIELD(M2C_FIELD(&data_0215fd68, void **, 0), void **, 0x1114) = NULL;
        }
        temp_r1_2 = M2C_FIELD(M2C_FIELD(&data_0215fd68, void **, 0), void **, 0x1118);
        if (temp_r1_2 != NULL) {
            temp_r4(&data_0214e86c, temp_r1_2, 0);
            M2C_FIELD(M2C_FIELD(&data_0215fd68, void **, 0), void **, 0x1118) = NULL;
        }
        temp_r4(&data_0214e88c, M2C_FIELD(&data_0215fd68, void **, 0), 0);
        M2C_FIELD(&data_0215fd68, void **, 0) = NULL;
    }
}
