/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200b8f8();                                /* extern */
M2C_UNK func_ov001_020999ac();      /* extern */
M2C_UNK func_ov001_02099a18();      /* extern */
M2C_UNK func_ov001_02099af0();      /* extern */
M2C_UNK func_ov001_02099cec(); /* extern */
M2C_UNK func_ov001_02099dd8();               /* extern */
M2C_UNK func_ov001_020a0f2c();                      /* extern */
extern M2C_UNK data_ov001_0215c488;
extern void *data_ov001_0217171c;

void func_ov001_020b04a0(void) {
    if (func_0200b8f8() == 0) {
        return;
    }
    func_ov001_020a0f2c();
    func_ov001_020999ac(0x80, 0);
    func_ov001_02099af0(0x81, 0);
    func_ov001_02099a18(0x7F, 3);
    func_ov001_02099cec(0, 0x80, 0);
    func_ov001_02099dd8(0x1B);
    M2C_FIELD(data_ov001_0217171c, s32 *, 0x3A0) = 1;
    M2C_FIELD(&data_ov001_0215c488, M2C_UNK(**)(), 0x3C)();
}
