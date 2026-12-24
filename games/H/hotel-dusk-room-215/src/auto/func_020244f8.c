#include "m2c.h"

M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02006528();          /* extern */
s32 func_020078f0();                       /* extern */
M2C_UNK func_02007a5c();          /* extern */
M2C_UNK func_0204fe58(); /* extern */
M2C_UNK func_020810c0(); /* extern */
M2C_UNK func_020812f0(); /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fac(); /* extern */
M2C_UNK func_02088fc4();                /* extern */
M2C_UNK func_02088fec(); /* extern */
M2C_UNK func_02089074();               /* extern */
M2C_UNK func_020bef74();                            /* extern */
M2C_UNK func_020c30dc();                            /* extern */
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_0210bc08;

s32 func_020244f8(void *arg0) {
    if (func_020078f0(&data_020fda08) == 0) {
        func_02006528(&data_020fda08, 1);
        func_02007a5c(&data_020fda08, 0);
    }
    func_02005f48(&data_020fd994, 1);
    func_020bef74();
    *(s32 *) 0x04000540 = 0;
    func_020c30dc();
    func_0204fe58(&data_020ff87c, 1, 0, 1);
    func_020812f0(&data_0210bc08, 0, 0x3F, 3, 0, 1, 0);
    func_020812f0(&data_0210bc08, 1, 0x3F, 3, 0, 1, 0);
    func_02088f64(arg0 + 0x10, 0, 0, 0);
    func_02088fac(arg0 + 0x10, 0, 0, 0xFF, 0xBF);
    func_02088fec(arg0 + 0x10, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_02088fc4(arg0 + 0x10, 0);
    func_02089074(arg0 + 0x10, 0x3DCCCCCD, 0x42700000);
    func_020810c0(&data_0210bc08, 0, 2);
    func_020810c0(&data_0210bc08, 1, 2);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    return 1;
}
