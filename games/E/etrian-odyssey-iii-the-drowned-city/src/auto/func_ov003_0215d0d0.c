/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bab8();                         /* extern */
M2C_UNK func_0207bce0(); /* extern */
M2C_UNK func_0207be10();       /* extern */
M2C_UNK func_0207be64();                /* extern */
void *func_ov003_0215cf58();                        /* extern */
extern M2C_UNK data_ov003_02166988;
extern M2C_UNK data_ov003_02166998;
extern M2C_UNK data_ov003_021669a4;
extern M2C_UNK data_ov003_021669bc;
extern M2C_UNK func_ov003_02160914;

void func_ov003_0215d0d0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4                        = func_ov003_0215cf58();
    temp_r0                        = func_0207b898(1);
    M2C_FIELD(temp_r4, s32 *, 0)   = temp_r0;
    M2C_FIELD(temp_r4, s32 *, 4)   = -1;
    M2C_FIELD(temp_r4, s32 *, 8)   = 0;
    M2C_FIELD(temp_r4, s32 *, 0xC) = -0x87;
    func_0207b9a8(temp_r0, 0xD);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 0), &data_ov003_02166988, 0, &func_ov003_02160914, 0);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 0), &data_ov003_02166998, 1, &func_ov003_02160914, 0);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 0), &data_ov003_021669a4, 2, &func_ov003_02160914, 0);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 0), &data_ov003_021669bc, 3, &func_ov003_02160914, 0);
    func_0207be10(M2C_FIELD(temp_r4, s32 *, 0), -0x87, -0xD);
    func_0207bab8(M2C_FIELD(temp_r4, s32 *, 0));
    func_0207be64(M2C_FIELD(temp_r4, s32 *, 0), 2);
}
