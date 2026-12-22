/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202f324();                       /* extern */
M2C_UNK func_02031aa4();                      /* extern */
M2C_UNK func_02031cf4();             /* extern */
s32 func_0203432c();              /* extern */
void *func_02039e8c();                       /* extern */
M2C_UNK func_02060a98();                      /* extern */
M2C_UNK func_020a9ef8();                      /* extern */
M2C_UNK func_020cc16c();                   /* extern */
extern M2C_UNK data_02107158;
extern M2C_UNK data_02107b50;
extern M2C_UNK data_02107b6c;
extern M2C_UNK data_02107b88;
extern M2C_UNK data_02107ba4;
extern M2C_UNK data_02107bc0;
extern M2C_UNK data_02107c20;
extern M2C_UNK data_02107c44;
extern M2C_UNK data_0211cae0;
extern M2C_UNK data_0211ce84;

void *func_02039d4c(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r4;

    func_02031cf4(arg0, 4);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02107bc0;
    M2C_FIELD(arg0, s32 *, 0x24)   = func_0202f324(&data_0211cae0);
    M2C_FIELD(arg0, s32 *, 0x28)   = arg1;
    func_020a9ef8(arg0 + 0x2C);
    func_02060a98(arg0 + 0x25C);
    temp_r4 = M2C_FIELD(arg0, void **, 8);
    temp_r0 = func_02039e8c(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_02107b50;
        M2C_FIELD(temp_r0, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0) = temp_r0;
    temp_r0_2                      = func_02039e8c(0x10);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_02107ba4;
        M2C_FIELD(temp_r0_2, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 4) = temp_r0_2;
    temp_r0_3                      = func_02039e8c(8);
    if (temp_r0_3 != NULL) {
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_02107b6c;
        M2C_FIELD(temp_r0_3, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 8) = temp_r0_3;
    temp_r0_4                      = func_02039e8c(8);
    if (temp_r0_4 != NULL) {
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_02107158;
        M2C_FIELD(temp_r0_4, M2C_UNK **, 0) = &data_02107b88;
        M2C_FIELD(temp_r0_4, void **, 4)    = arg0;
    }
    M2C_FIELD(temp_r4, void **, 0xC) = temp_r0_4;
    func_020cc16c(&data_02107c20);
    if (func_0203432c(&data_0211ce84, 3) > 1) {
        func_02031aa4(arg0);
        func_020cc16c(&data_02107c44);
    }
    return arg0;
}
