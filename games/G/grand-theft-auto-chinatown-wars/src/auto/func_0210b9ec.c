/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02109fac();                            /* extern */
M2C_UNK func_0210b144();                            /* extern */
extern M2C_UNK data_0216c360;
extern M2C_UNK data_0216c370;
extern M2C_UNK data_0216c38c;
extern M2C_UNK data_0216c3ac;
extern M2C_UNK data_021f2a0c;

void func_0210b9ec(void) {
    M2C_UNK (*temp_r4)(M2C_UNK *, void *, s32);
    void *temp_r1;
    void *temp_r1_2;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_021f2a0c, void **, 0), M2C_UNK (**)(M2C_UNK *, void *, s32), 0x110C);
    if (M2C_FIELD(&data_021f2a0c, void **, 0x14) != NULL) {
        func_0210b144();
        temp_r4(&data_0216c360, M2C_FIELD(&data_021f2a0c, void **, 0x14), 0);
        M2C_FIELD(&data_021f2a0c, void **, 0x14) = NULL;
    }
    func_02109fac();
    if (M2C_FIELD(&data_021f2a0c, void **, 0) != NULL) {
        temp_r1 = M2C_FIELD(M2C_FIELD(&data_021f2a0c, void **, 0), void **, 0x1114);
        if (temp_r1 != NULL) {
            temp_r4(&data_0216c370, temp_r1, 0);
            M2C_FIELD(M2C_FIELD(&data_021f2a0c, void **, 0), void **, 0x1114) = NULL;
        }
        temp_r1_2 = M2C_FIELD(M2C_FIELD(&data_021f2a0c, void **, 0), void **, 0x1118);
        if (temp_r1_2 != NULL) {
            temp_r4(&data_0216c38c, temp_r1_2, 0);
            M2C_FIELD(M2C_FIELD(&data_021f2a0c, void **, 0), void **, 0x1118) = NULL;
        }
        temp_r4(&data_0216c3ac, M2C_FIELD(&data_021f2a0c, void **, 0), 0);
        M2C_FIELD(&data_021f2a0c, void **, 0) = NULL;
    }
}
