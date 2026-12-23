/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207bce0(); /* extern */
M2C_UNK func_0207be10();       /* extern */
M2C_UNK func_0207be64();                /* extern */
M2C_UNK func_0207c2ec();       /* extern */
s32 func_020d3338();                             /* extern */
extern M2C_UNK data_ov003_021667dc;
extern M2C_UNK data_ov003_021667f0;
extern M2C_UNK data_ov003_02166808;
extern M2C_UNK data_ov003_02166818;
extern M2C_UNK data_ov003_02166840;
extern M2C_UNK data_ov003_0216684c;
extern M2C_UNK func_ov003_02158a64;
extern M2C_UNK func_ov003_02158a98;
extern M2C_UNK func_ov003_02158acc;
extern M2C_UNK func_ov003_02158b00;
extern M2C_UNK func_ov003_02158b34;
extern M2C_UNK func_ov003_02158b78;

void func_ov003_02158bbc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r6;

    var_r5                    = 1;
    temp_r0                   = func_0207b898(1);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0;
    func_0207b9a8(temp_r0, 2);
    var_r6 = 0;
    func_0207bce0(M2C_FIELD(arg0, s32 *, 8), &data_ov003_021667dc, 0, &func_ov003_02158a64, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 8), &data_ov003_021667f0, 1, &func_ov003_02158a98, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 8), &data_ov003_02166808, 2, &func_ov003_02158acc, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 8), &data_ov003_02166818, 3, &func_ov003_02158b00, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 8), &data_ov003_02166840, 4, &func_ov003_02158b34, 0);
    func_0207bce0(M2C_FIELD(arg0, s32 *, 8), &data_ov003_0216684c, 5, &func_ov003_02158b78, 0);
    do {
        temp_r0_2 = func_020d3338(var_r5);
        var_r5 += 1;
        var_r6 |= temp_r0_2;
    } while (var_r5 <= 0xC);
    if (var_r6 == 0) {
        func_0207c2ec(M2C_FIELD(arg0, s32 *, 8), 1, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = -0xA7;
    func_0207be10(M2C_FIELD(arg0, s32 *, 8), -0xA7, 0);
    func_0207bab8(M2C_FIELD(arg0, s32 *, 8));
    func_0207be64(M2C_FIELD(arg0, s32 *, 8), 2);
}
