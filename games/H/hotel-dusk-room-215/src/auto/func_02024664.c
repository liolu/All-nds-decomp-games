#include "m2c.h"

M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_02007a5c();          /* extern */
M2C_UNK func_0204fe28(); /* extern */
M2C_UNK func_020817d0();          /* extern */
M2C_UNK func_02088f64(); /* extern */
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_0210bc08;

s32 func_02024664(s32 arg0) {
    func_02088f64(arg0 + 0x10, 0, 0, 0);
    func_02007944(&data_020fda08);
    func_02007a5c(&data_020fda08, 0);
    func_02005f48(&data_020fd994, 0);
    func_020817d0(&data_0210bc08, 0);
    func_020817d0(&data_0210bc08, 1);
    func_0204fe28(&data_020ff87c, 0, 0);
    func_0204fe28(&data_020ff87c, 1, 0);
    return 1;
}
