/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0207ad10();                     /* extern */
M2C_UNK func_0207aea0();          /* extern */
M2C_UNK func_0207cb84();                     /* extern */
extern u16 data_0226dac0;
extern s32 data_0226dac4;
extern M2C_UNK data_0226dac8;
extern M2C_UNK func_0207cc50;

void func_0207ccd8(void) {
    if (data_0226dac0 != 0) {
        return;
    }
    data_0226dac0 = 1;
    func_0207cb84(0);
    M2C_FIELD(&data_0226dac8, s32 *, 0) = 0;
    M2C_FIELD(&data_0226dac8, s32 *, 4) = 0;
    *(s16 *) 0x04000102                 = 0;
    *(s16 *) 0x04000100                 = 0;
    *(s16 *) 0x04000102                 = 0xC1;
    func_0207aea0(8, &func_0207cc50);
    func_0207ad10(8);
    data_0226dac4 = 0;
}
