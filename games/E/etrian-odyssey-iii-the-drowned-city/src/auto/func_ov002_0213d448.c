/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();               /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
extern M2C_UNK data_ov002_02144470;
extern M2C_UNK data_ov002_02144474;
extern void *data_ov002_02147c3c;

s32 func_ov002_0213d448(void) {
    void *temp_r8;

    temp_r8 = data_ov002_02147c3c;
    if (temp_r8 == NULL) {
        return 0;
    }
    if ((s32) M2C_FIELD(temp_r8, s32 *, 4) <= 1) {
        return 0;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ffb424(2, 0x10, *((M2C_UNK *) ((s8 *) &data_ov002_02144470 + (M2C_FIELD(temp_r8, u8 *, 8) * 0xC))) + 0xCB20,
                        0, M2C_FIELD(temp_r8, s32 *, 0x10), 0, 0x3D);
    func_ov000_01ffb424(2, 0x10, *((M2C_UNK *) ((s8 *) &data_ov002_02144474 + (M2C_FIELD(temp_r8, u8 *, 8) * 0xC))) + 0xCB20,
                        0, M2C_FIELD(temp_r8, s32 *, 0x10), 0, 0x3D);
    return 0;
}
