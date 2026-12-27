/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa55c();                /* extern */
M2C_UNK func_01ffa718();           /* extern */
s32 func_ov001_020998bc();                          /* extern */
u8 *func_ov001_0212360c();                       /* extern */
extern M2C_UNK data_02052698;
extern M2C_UNK data_ov001_02171638;

void func_ov001_020a6798(void *arg0) {
    s32 temp_r6;
    u8 temp_r4;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0);
    temp_r4 = ((u32) (M2C_FIELD(func_ov001_0212360c(temp_r6), u8 *, 1) << 0x1E) >> 0x1E) + 0x27;
    func_01ffa55c(func_ov001_020998bc(), 0);
    func_01ffa718(func_ov001_020998bc(), (u8) (temp_r6 + 0x2C), (s16) (M2C_FIELD(arg0, s32 *, 4) + 0x18),
                  (s16) (M2C_FIELD(arg0, s32 *, 8) + 0x30));
    func_01ffa718(func_ov001_020998bc(), temp_r4, (s16) (M2C_FIELD(arg0, s32 *, 4) + 0x34),
                  (s16) (M2C_FIELD(arg0, s32 *, 8) + 0x38));
    func_01ffa718(func_ov001_020998bc(), 0x2BU, (s16) (M2C_FIELD(arg0, s32 *, 4) + 0x58),
                  (s16) (M2C_FIELD(arg0, s32 *, 8) + 0x38));
    if (M2C_FIELD(&data_ov001_02171638, s32 *, 4) != 0) {
        return;
    }
    if (M2C_FIELD(&data_02052698, u8 *, 0x2E1) != *func_ov001_0212360c(M2C_FIELD(arg0, s32 *, 0))) {
        return;
    }
    func_01ffa718(func_ov001_020998bc(), 0x36U, (s16) (M2C_FIELD(arg0, s32 *, 4) + 0x10),
                  (s16) (M2C_FIELD(arg0, s32 *, 8) + 0x20));
}
