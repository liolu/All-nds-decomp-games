#include "m2c.h"

M2C_UNK func_02006528();          /* extern */
M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_02007a14();          /* extern */
M2C_UNK func_02026518();                /* extern */
M2C_UNK func_02026dd4();                         /* extern */
M2C_UNK func_02064c94();                         /* extern */
M2C_UNK func_020817d0();          /* extern */
M2C_UNK func_020823b0();          /* extern */
M2C_UNK func_02083420(); /* extern */
M2C_UNK func_02083c54(); /* extern */
M2C_UNK func_02088f64(); /* extern */
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0210bc08;

s32 func_ov036_021fce98(s32 arg0) {
    func_02026dd4(arg0 + 0xC);
    func_02088f64(arg0 + 0x2B8, 0, 0, 0);
    func_02007a14(&data_020fda08, 0x10);
    func_020079f4(&data_020fda08);
    func_02083c54(&data_020fe578, 6, 0, 1, 1);
    func_02083420(&data_020fe578, 6, 0);
    func_02083c54(&data_020fe578, 6, 1, 1, 1);
    func_02083420(&data_020fe578, 6, 1);
    func_02026518(arg0 + 0xC, -1);
    func_020817d0(&data_0210bc08, 1);
    func_020823b0(&data_0210bc08, 1);
    func_02006528(&data_020fda08, 0);
    func_02064c94(arg0);
    return 1;
}
