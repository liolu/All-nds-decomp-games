/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0200a98c();                       /* extern */
M2C_UNK func_0200aa18();        /* extern */
extern M2C_UNK data_ov001_02165d60;
extern M2C_UNK data_ov001_02165d70;
extern M2C_UNK data_ov001_021865f0;
extern M2C_UNK data_ov001_0218660c;

void func_ov001_0210bd3c(void) {
    func_0200aa18(&data_ov001_0218660c, &data_ov001_02165d60);
    if (M2C_FIELD(&data_ov001_021865f0, s32 *, 4) == 0) {
        M2C_FIELD(&data_ov001_021865f0, s32 *, 4) = func_0200a98c(&data_ov001_02165d70);
    }
    M2C_FIELD(&data_ov001_021865f0, s32 *, 0xC) = 0;
}
