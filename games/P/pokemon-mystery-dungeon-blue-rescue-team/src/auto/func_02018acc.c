/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0201198c();                            /* extern */
M2C_UNK func_02012a6c();                            /* extern */
M2C_UNK func_02017b20();                            /* extern */
M2C_UNK func_0201966c();                            /* extern */
M2C_UNK func_0201d150();                            /* extern */
M2C_UNK func_02076398();                   /* extern */
extern u16 data_020df89c;
extern M2C_UNK data_020f27e0;
extern M2C_UNK data_027e0000;

void func_02018acc(void) {
    func_0201d150();
    func_0201966c();
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
    if (data_020df89c & 0xC2) {
        func_0201198c();
    }
    func_02012a6c();
    func_0201198c();
    func_02017b20();
    func_02076398(&data_020f27e0);
}
