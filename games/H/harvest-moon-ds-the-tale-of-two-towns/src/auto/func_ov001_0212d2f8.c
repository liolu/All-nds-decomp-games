/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8(); /* extern */
M2C_UNK func_ov001_0212f8d0();        /* extern */
M2C_UNK func_ov001_0212f8f0();        /* extern */
extern M2C_UNK data_0203e5cc;
extern s8 data_0203e5f5;
extern M2C_UNK data_0203e5f6;
extern M2C_UNK data_0203e61e;
extern M2C_UNK data_0203e646;

void func_ov001_0212d2f8(void) {
    s32 var_r7;

    var_r7 = 0;
    func_02025da8(&data_0203e646, 0, 0x1180);
    do {
        func_ov001_0212f8f0(&data_0203e61e, var_r7);
        func_ov001_0212f8f0(&data_0203e5f6, var_r7);
        func_ov001_0212f8f0(&data_0203e5cc, var_r7);
        func_ov001_0212f8d0(&data_0203e5cc, var_r7);
        var_r7 += 1;
    } while (var_r7 < 0x140);
    func_ov001_0212f8d0(&data_0203e61e, 0);
    func_ov001_0212f8d0(&data_0203e61e, 0x18);
    func_ov001_0212f8d0(&data_0203e61e, 0x1E);
    func_ov001_0212f8d0(&data_0203e61e, 0x26);
    func_ov001_0212f8d0(&data_0203e61e, 0x28);
    func_ov001_0212f8d0(&data_0203e61e, 0x43);
    func_ov001_0212f8d0(&data_0203e61e, 0x4E);
    func_ov001_0212f8d0(&data_0203e61e, 0x67);
    func_ov001_0212f8d0(&data_0203e61e, 0xB3);
    func_ov001_0212f8d0(&data_0203e61e, 0xD9);
    func_ov001_0212f8d0(&data_0203e61e, 0xDD);
    func_ov001_0212f8d0(&data_0203e61e, 0x2A);
    func_ov001_0212f8d0(&data_0203e61e, 0xDE);
    func_ov001_0212f8d0(&data_0203e61e, 0xF1);
    func_ov001_0212f8d0(&data_0203e61e, 0xE0);
    func_ov001_0212f8d0(&data_0203e61e, 0xE3);
    func_ov001_0212f8d0(&data_0203e61e, 0xEE);
    data_0203e5f5 = 0;
}
