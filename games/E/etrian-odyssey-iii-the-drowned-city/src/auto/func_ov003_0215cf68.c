/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207bce0(); /* extern */
M2C_UNK func_0207be10();       /* extern */
M2C_UNK func_0207be64();                /* extern */
M2C_UNK func_0207c2ec();       /* extern */
s32 func_020aff68();                                /* extern */
void *func_ov003_0215cf48();                        /* extern */
extern M2C_UNK data_ov003_0216692c;
extern M2C_UNK data_ov003_02166934;
extern M2C_UNK data_ov003_02166940;
extern M2C_UNK data_ov003_0216694c;
extern M2C_UNK data_ov003_02166958;
extern M2C_UNK data_ov003_0216697c;
extern M2C_UNK func_ov003_0215fd54;
extern M2C_UNK func_ov003_0215ff94;
extern M2C_UNK func_ov003_0215ffe8;
extern M2C_UNK func_ov003_0216003c;
extern M2C_UNK func_ov003_02160168;
extern M2C_UNK func_ov003_0216089c;
extern M2C_UNK func_ov003_02160984;
extern M2C_UNK func_ov003_021609b0;
extern M2C_UNK func_ov003_02160b30;
extern M2C_UNK func_ov003_02160ba0;

void func_ov003_0215cf68(void) {
    s32 temp_r0;
    void *temp_r6;

    temp_r6                         = func_ov003_0215cf48();
    temp_r0                         = func_0207b898(1);
    M2C_FIELD(temp_r6, s32 *, 0)    = temp_r0;
    M2C_FIELD(temp_r6, s32 *, 4)    = -1;
    M2C_FIELD(temp_r6, s32 *, 8)    = 0;
    M2C_FIELD(temp_r6, s32 *, 0x10) = 0;
    M2C_FIELD(temp_r6, s32 *, 0xC)  = -0x87;
    func_0207b9a8(temp_r0, 2);
    func_0207bce0(M2C_FIELD(temp_r6, s32 *, 0), &data_ov003_0216692c, 0, &func_ov003_0216089c, &func_ov003_02160168);
    func_0207bce0(M2C_FIELD(temp_r6, s32 *, 0), &data_ov003_02166934, 1, &func_ov003_02160984, &func_ov003_021609b0);
    func_0207bce0(M2C_FIELD(temp_r6, s32 *, 0), &data_ov003_02166940, 2, &func_ov003_02160b30, &func_ov003_02160ba0);
    func_0207bce0(M2C_FIELD(temp_r6, s32 *, 0), &data_ov003_0216694c, 3, &func_ov003_0215ff94, NULL);
    func_0207bce0(M2C_FIELD(temp_r6, s32 *, 0), &data_ov003_02166958, 4, &func_ov003_0215ffe8, &func_ov003_0216003c);
    func_0207bce0(M2C_FIELD(temp_r6, s32 *, 0), &data_ov003_0216697c, 5, NULL, &func_ov003_0215fd54);
    if (func_020aff68() <= 0) {
        func_0207c2ec(M2C_FIELD(temp_r6, s32 *, 0), 2, 0);
    }
    func_0207be10(M2C_FIELD(temp_r6, s32 *, 0), -0x87, 0);
    func_0207bab8(M2C_FIELD(temp_r6, s32 *, 0));
    func_0207be64(M2C_FIELD(temp_r6, s32 *, 0), 2);
}
