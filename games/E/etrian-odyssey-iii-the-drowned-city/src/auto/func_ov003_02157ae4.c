/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207bce0(); /* extern */
M2C_UNK func_0207be10();       /* extern */
M2C_UNK func_0207be64();                /* extern */
extern M2C_UNK data_ov003_021665dc;
extern M2C_UNK data_ov003_021665e8;
extern M2C_UNK data_ov003_021665fc;
extern M2C_UNK data_ov003_02166608;
extern M2C_UNK data_ov003_02166614;
extern M2C_UNK data_ov003_02166620;
extern M2C_UNK func_ov003_02157fcc;
extern M2C_UNK func_ov003_02158008;
extern M2C_UNK func_ov003_02158044;
extern M2C_UNK func_ov003_02158064;
extern M2C_UNK func_ov003_02158094;
extern M2C_UNK func_ov003_021580d4;

void func_ov003_02157ae4(void *arg0) {
    s32 temp_r0;

    temp_r0                      = func_0207b898(1);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
    func_0207b9a8(temp_r0, 3);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_021665dc, 0, &func_ov003_02157fcc, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_021665e8, 1, &func_ov003_02158064, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_021665fc, 2, &func_ov003_02158008, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_02166608, 3, &func_ov003_02158044, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_02166614, 4, &func_ov003_02158094, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 0x18), &data_ov003_02166620, 5, &func_ov003_021580d4, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = -0x87;
    func_0207be10(M2C_FIELD(arg0, s32 *, 0x18), -0x87, 0);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_0207bab8(M2C_FIELD(arg0, s32 *, 0x18));
    func_0207be64(M2C_FIELD(arg0, s32 *, 0x18), 2);
}
