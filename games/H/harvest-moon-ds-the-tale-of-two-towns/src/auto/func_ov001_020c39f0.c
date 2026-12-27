/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020c9c54();               /* extern */
M2C_UNK func_ov001_020c9c80();               /* extern */
M2C_UNK func_ov001_020c9d0c();               /* extern */
M2C_UNK func_ov001_0212fdbc();                   /* extern */
M2C_UNK func_ov001_021445e0(); /* extern */
extern u8 data_0204fc6f;
extern s16 data_ov001_021717a8;

void func_ov001_020c39f0(void) {
    data_ov001_021717a8 = 0;
    func_ov001_0212fdbc(0xFFF);
    if (data_0204fc6f == 0) {
        func_ov001_021445e0(1, 5, 0x20);
        func_ov001_021445e0(3, 5, 0x21);
    } else {
        func_ov001_021445e0(1, 5, 0x21);
        func_ov001_021445e0(3, 5, 0x20);
    }
    func_ov001_020c9c54(0);
    func_ov001_020c9c80(2);
    func_ov001_020c9d0c(4);
}
