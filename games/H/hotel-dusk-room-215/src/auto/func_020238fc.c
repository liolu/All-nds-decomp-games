#include "m2c.h"

M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02006528();          /* extern */
M2C_UNK func_02007a5c();          /* extern */
M2C_UNK func_0200a2f0(); /* extern */
M2C_UNK func_0204fe58(); /* extern */
M2C_UNK func_020810c0(); /* extern */
M2C_UNK func_020823b0();          /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fac(); /* extern */
M2C_UNK func_02088fc4();                /* extern */
M2C_UNK func_02088fec(); /* extern */
M2C_UNK func_02089074();               /* extern */
M2C_UNK func_020c30dc();                            /* extern */
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_0210bc08;

s32 func_020238fc(s32 arg0) {
    func_02006528(&data_020fda08, 1);
    func_02007a5c(&data_020fda08, 0);
    func_02005f48(&data_020fd994, 1);
    func_020c30dc();
    func_020823b0(&data_0210bc08, 0);
    func_020823b0(&data_0210bc08, 1);
    func_0204fe58(&data_020ff87c, 0, 0, 1);
    func_02088f64(arg0 + 0xC, 0, 0, 0);
    func_02088fac(arg0 + 0xC, 0, 0, 0xFF, 0xBF);
    func_02088fec(arg0 + 0xC, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_02088fc4(arg0 + 0xC, 0);
    func_02089074(arg0 + 0xC, 0x3DCCCCCD, 0x42700000);
    func_020810c0(&data_0210bc08, 0, 2);
    func_020810c0(&data_0210bc08, 1, 2);
    func_0200a2f0(&data_020fdc60, 0, 0x78, 0x14);
    return 1;
}
