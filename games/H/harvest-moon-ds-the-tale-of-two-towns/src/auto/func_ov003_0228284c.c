/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();           /* extern */
extern M2C_UNK data_ov003_022ad31c;

void func_ov003_0228284c(void *arg0, s32 arg1) {
    s32 temp_r3;

    if (arg0 == NULL) {
        M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C0) = 3;
        M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C4) = 0;
        M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C8) = 0;
        M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12CC) = 0;
    } else {
        M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & 3);
        temp_r3                                                               = M2C_FIELD(arg0, s32 *, 4);
        if ((u32) (((4 - (temp_r3 & 3)) & 3) + 0xC) > (u32) M2C_FIELD(arg0, u32 *, 8)) {
            M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C4) = 0;
            M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C8) = 0;
        } else {
            M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C4) = (s32) ((temp_r3 + 3) & ~3);
            M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C8) =
                (s32) (M2C_FIELD(arg0, u32 *, 8) - ((4 - (M2C_FIELD(arg0, s32 *, 4) & 3)) & 3));
            func_02025da8(M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C4), 0,
                          M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12C8));
        }
        M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12CC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    }
    M2C_FIELD(M2C_FIELD(&data_ov003_022ad31c, void **, 4), s32 *, 0x12D0) = arg1;
}
