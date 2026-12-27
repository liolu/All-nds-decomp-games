/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200ca04();                       /* extern */
extern M2C_UNK data_02052698;
extern M2C_UNK data_ov001_0216250c;

void func_ov001_020f72c0(void) {
    M2C_FIELD(&data_ov001_0216250c, s32 *, 0x10) = func_0200ca04(&data_02052698);
}
