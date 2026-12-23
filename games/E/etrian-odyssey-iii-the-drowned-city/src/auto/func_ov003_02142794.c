/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207b898();                         /* extern */
M2C_UNK func_0207b9a8();                /* extern */
M2C_UNK func_0207bce0(); /* extern */
void *func_ov003_021426c0();                        /* extern */
extern M2C_UNK data_ov003_02165d1c;
extern M2C_UNK data_ov003_02165d2c;
extern M2C_UNK data_ov003_02165d38;
extern M2C_UNK data_ov003_02165d48;
extern M2C_UNK func_ov003_02143ab4;
extern M2C_UNK func_ov003_02143bd4;
extern M2C_UNK func_ov003_02143c4c;
extern M2C_UNK func_ov003_02143ca8;
extern M2C_UNK func_ov003_02143d3c;

void func_ov003_02142794(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4                         = func_ov003_021426c0();
    temp_r0                         = func_0207b898(1);
    M2C_FIELD(temp_r4, s32 *, 8)    = temp_r0;
    M2C_FIELD(temp_r4, s32 *, 0x44) = -1;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 1;
    func_0207b9a8(temp_r0, 0xE);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 8), &data_ov003_02165d1c, 0, &func_ov003_02143ab4, &func_ov003_02143bd4);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 8), &data_ov003_02165d2c, 1, &func_ov003_02143ab4, &func_ov003_02143c4c);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 8), &data_ov003_02165d38, 2, &func_ov003_02143ab4, &func_ov003_02143ca8);
    func_0207bce0(M2C_FIELD(temp_r4, s32 *, 8), &data_ov003_02165d48, 3, &func_ov003_02143ab4, &func_ov003_02143d3c);
}
