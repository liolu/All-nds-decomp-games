/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200ca04();                             /* extern */
extern M2C_UNK data_0203d420;
extern s32 data_02052694;
extern M2C_UNK data_ov001_0219be00;

void func_ov001_021130e8(void) {
    if (M2C_FIELD(&data_ov001_0219be00, s8 *, 0xA) == 0xD) {
        if (M2C_FIELD(&data_0203d420, u16 *, 0x20) != 0) {
            M2C_FIELD(&data_ov001_0219be00, s8 *, 0xA) = 0xC;
        }
        return;
    }
    if (func_0200ca04(data_02052694) != -1) {
        M2C_FIELD(&data_ov001_0219be00, s8 *, 0xA) = 0xD;
    }
}
