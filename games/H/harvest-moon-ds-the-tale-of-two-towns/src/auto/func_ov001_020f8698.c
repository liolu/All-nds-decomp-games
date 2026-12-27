/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ca24();          /* extern */
M2C_UNK func_ov001_02087fb0();                      /* extern */
M2C_UNK func_ov001_0213137c();               /* extern */
extern s8 data_02051a2c;
extern M2C_UNK data_02052698;

void func_ov001_020f8698(void) {
    M2C_FIELD(&data_02052698, s16 *, 0x5C) = 1;
    func_ov001_02087fb0();
    func_0200ca24(&data_02052698, -1);
    data_02051a2c = -1;
    func_ov001_0213137c(0x100);
}
