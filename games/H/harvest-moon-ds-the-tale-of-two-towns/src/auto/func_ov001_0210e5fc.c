/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0210df4c();             /* extern */
M2C_UNK func_ov001_0210e140();             /* extern */
extern s16 data_0205a6ae;
extern M2C_UNK data_ov001_02188ec4;
extern M2C_UNK data_ov001_0218be00;
extern M2C_UNK data_ov001_0218de00;

void func_ov001_0210e5fc(void) {
    if ((data_0205a6ae != 0) && (data_0205a6ae != 8)) {

    } else {
        M2C_FIELD(&data_ov001_02188ec4, s16 *, 6)   = 0x40;
        M2C_FIELD(&data_ov001_02188ec4, s16 *, 0xA) = 0x40;
    }
    func_ov001_0210df4c(&data_ov001_0218be00);
    func_ov001_0210e140(&data_ov001_0218de00);
}
