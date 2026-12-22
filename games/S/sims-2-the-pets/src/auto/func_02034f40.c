/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202f324();                       /* extern */
M2C_UNK func_02031b1c();             /* extern */
M2C_UNK func_02031cf4();             /* extern */
void *func_02039e8c();                       /* extern */
M2C_UNK func_0207eebc();                      /* extern */
extern M2C_UNK data_02107158;
extern M2C_UNK data_02107444;
extern M2C_UNK data_02107460;
extern M2C_UNK data_0210747c;
extern M2C_UNK data_02107498;
extern M2C_UNK data_021074b4;
extern M2C_UNK data_021074d0;
extern M2C_UNK data_0211cae0;

void *func_02034f40(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r4;

    func_02031cf4(arg0, 5);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021074d0;
    M2C_FIELD(arg0, s32 *, 0x24)   = func_0202f324(&data_0211cae0);
    M2C_FIELD(arg0, s32 *, 0x28)   = arg1;
    func_0207eebc(arg0 + 0x30);
    temp_r4 = M2C_FIELD(arg0, void **, 8);
    temp_r0 = func_02039e8c(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02107460;
        M2C_FIELD(temp_r0, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0) = temp_r0;
    temp_r0_2                      = func_02039e8c(8);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02107444;
        M2C_FIELD(temp_r0_2, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 4) = temp_r0_2;
    temp_r0_3                      = func_02039e8c(8);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_021074b4;
        M2C_FIELD(temp_r0_3, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 8) = temp_r0_3;
    temp_r0_4                      = func_02039e8c(8);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_0210747c;
        M2C_FIELD(temp_r0_4, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0xC) = temp_r0_4;
    temp_r0_5                        = func_02039e8c(8);
    if (temp_r0_5 != NULL) {
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_5, M2C_UNK **, 0) = &data_02107498;
        M2C_FIELD(temp_r0_5, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0x10) = temp_r0_5;
    func_02031b1c(arg0, 0);
    return arg0;
}
