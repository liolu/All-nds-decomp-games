/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa5f0();                     /* extern */
M2C_UNK func_ov001_0209a37c();     /* extern */
M2C_UNK func_ov001_0209a3b8();         /* extern */
extern M2C_UNK data_ov001_0216d554;

void func_ov001_0209a434(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_ov001_0209a37c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 9),
                            (s16) (M2C_FIELD(arg0, s16 *, 0) + M2C_FIELD(&data_ov001_0216d554, s16 *, 0x78)),
                            (s16) (M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(&data_ov001_0216d554, s16 *, 0x7A)));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_01ffa5f0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u8 *, 8));
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    func_ov001_0209a3b8(M2C_FIELD(arg0, s32 *, 4),
                        (s16) (M2C_FIELD(arg0, s16 *, 0) + M2C_FIELD(&data_ov001_0216d554, s16 *, 0x78)),
                        (s16) (M2C_FIELD(arg0, s16 *, 2) + M2C_FIELD(&data_ov001_0216d554, s16 *, 0x7A)));
}
