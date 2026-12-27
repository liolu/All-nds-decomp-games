/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ae8c();                         /* extern */
s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_02097e08();                      /* extern */
M2C_UNK func_ov001_020999ac();          /* extern */
M2C_UNK func_ov001_02099a18();      /* extern */
M2C_UNK func_ov001_02099af0();          /* extern */
M2C_UNK func_ov001_02099cec();     /* extern */
M2C_UNK func_ov001_02099dd8();               /* extern */
M2C_UNK func_ov001_020a0f2c();                      /* extern */
M2C_UNK func_ov001_02143a28();               /* extern */
extern M2C_UNK data_ov001_0215c488;
extern void *data_ov001_0217171c;

void func_ov001_020b05cc(void) {
    s32 var_r2;
    void *temp_r1;

    if (func_0200b8f8() == 0) {
        return;
    }
    var_r2 = 0;
    do {
        temp_r1 = data_ov001_0217171c + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r1, s32 *, 0x3C0) = 0;
    } while (var_r2 < 4);
    func_ov001_02097e08();
    func_ov001_020a0f2c();
    func_ov001_020999ac(0x80, 0);
    func_ov001_02099af0(0x81, 0);
    func_ov001_02099a18(0x7F, 3);
    func_ov001_02099cec(0, 0x80, 0);
    func_ov001_02099dd8(0x1B);
    M2C_FIELD(data_ov001_0217171c, s32 *, 0x3A0) = 1;
    func_0200ae8c(0);
    func_ov001_02143a28(0, (u8) M2C_FIELD(data_ov001_0217171c, s32 *, 0x3D0));
    func_ov001_02143a28(0, (u8) M2C_FIELD(data_ov001_0217171c, s32 *, 0x3D4));
    func_ov001_02143a28(0, (u8) M2C_FIELD(data_ov001_0217171c, s32 *, 0x3D8));
    func_ov001_02143a28(0, (u8) M2C_FIELD(data_ov001_0217171c, s32 *, 0x3DC));
    func_0200ae8c(1);
    M2C_FIELD(&data_ov001_0215c488, M2C_UNK(**)(), 0x40)();
}
