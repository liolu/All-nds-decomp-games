/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202f324();                       /* extern */
M2C_UNK func_02031b1c();             /* extern */
M2C_UNK func_02031cf4();             /* extern */
void *func_02039e8c();                       /* extern */
M2C_UNK func_020a9ef8();                      /* extern */
extern M2C_UNK data_02107158;
extern M2C_UNK data_0210751c;
extern M2C_UNK data_02107538;
extern M2C_UNK data_02107554;
extern M2C_UNK data_02107570;
extern M2C_UNK data_0211cae0;

void *func_020354a4(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r4;

    func_02031cf4(arg0, 3);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02107570;
    M2C_FIELD(arg0, s32 *, 0x24)   = func_0202f324(&data_0211cae0);
    M2C_FIELD(arg0, s32 *, 0x28)   = arg1;
    func_020a9ef8(arg0 + 0x2C);
    temp_r4 = M2C_FIELD(arg0, void **, 8);
    temp_r0 = func_02039e8c(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_0210751c;
        M2C_FIELD(temp_r0, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0) = temp_r0;
    temp_r0_2                      = func_02039e8c(8);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02107554;
        M2C_FIELD(temp_r0_2, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 4) = temp_r0_2;
    temp_r0_3                      = func_02039e8c(8);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_02107538;
        M2C_FIELD(temp_r0_3, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 8) = temp_r0_3;
    func_02031b1c(arg0, 0);
    return arg0;
}
