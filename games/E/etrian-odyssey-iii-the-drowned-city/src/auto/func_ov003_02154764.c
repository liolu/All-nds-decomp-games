/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bce0(); /* extern */
extern M2C_UNK data_ov003_02166508;
extern M2C_UNK data_ov003_02166524;
extern M2C_UNK data_ov003_02166544;
extern M2C_UNK data_ov003_0216656c;
extern M2C_UNK data_ov003_02166578;
extern M2C_UNK func_ov003_02154910;
extern M2C_UNK func_ov003_02154930;
extern M2C_UNK func_ov003_021549f4;
extern M2C_UNK func_ov003_02154a5c;
extern M2C_UNK func_ov003_02154aa0;

void func_ov003_02154764(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_0207b898(1);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
    func_0207b9a8(temp_r0, 5);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_02166508, 0, &func_ov003_02154930, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_02166524, 1, &func_ov003_021549f4, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_02166544, 2, &func_ov003_02154a5c, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_0216656c, 3, &func_ov003_02154aa0, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_02166578, 4, &func_ov003_02154910, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
