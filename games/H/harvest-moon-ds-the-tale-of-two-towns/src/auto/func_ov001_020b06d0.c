/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                     /* extern */
s32 func_020101d4();                                /* extern */
M2C_UNK func_ov001_021036a8();                      /* extern */
M2C_UNK func_ov001_02143a28();           /* extern */
extern M2C_UNK data_ov001_0215c488;
extern void *data_ov001_0217171c;

void func_ov001_020b06d0(void) {
    if (func_020101d4() == 0) {
        return;
    }
    func_ov001_021036a8();
    func_0200ae8c(0);
    func_ov001_02143a28(0, (u8) M2C_FIELD(data_ov001_0217171c, s32 *, 0x3D0));
    func_ov001_02143a28(0, (u8) M2C_FIELD(data_ov001_0217171c, s32 *, 0x3D4));
    func_ov001_02143a28(0, (u8) M2C_FIELD(data_ov001_0217171c, s32 *, 0x3D8));
    func_ov001_02143a28(0, (u8) M2C_FIELD(data_ov001_0217171c, s32 *, 0x3DC));
    func_0200ae8c(1);
    M2C_FIELD(&data_ov001_0215c488, M2C_UNK(**)(), 0x4C)();
}
