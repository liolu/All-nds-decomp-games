#include "m2c.h"

M2C_UNK func_02005f34();          /* extern */
M2C_UNK func_02005f48();          /* extern */
M2C_UNK func_02005f7c();                   /* extern */
M2C_UNK func_02006528();          /* extern */
M2C_UNK func_02007944();                   /* extern */
M2C_UNK func_0200d8c4();                      /* extern */
M2C_UNK func_020812f0(); /* extern */
M2C_UNK func_020834ac();          /* extern */
M2C_UNK func_020858f0();                   /* extern */
M2C_UNK func_02088f64(); /* extern */
M2C_UNK func_02088fac(); /* extern */
M2C_UNK func_02088fc4();             /* extern */
M2C_UNK func_02089074();            /* extern */
M2C_UNK func_0208da50(); /* extern */
M2C_UNK func_0209714c(); /* extern */
M2C_UNK func_02097544();                       /* extern */
M2C_UNK func_020977a0();                       /* extern */
M2C_UNK func_020bbd1c();                   /* extern */
M2C_UNK func_020beb50(); /* extern */
extern M2C_UNK data_020fd994;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0210bc08;
extern s16 data_0211018c;

s32 func_0200cfac(void *arg0) {
    s32 spC[4];

    func_02007944(&data_020fda08);
    func_02006528(&data_020fda08, 0);
    data_0211018c = 0;
    func_0208da50(&data_02107740, 0xE, 0, 0, 0);
    func_020977a0(&data_0211018c);
    func_02097544(&data_0211018c);
    func_0209714c(&data_021046b8, 2, 1);
    M2C_FIELD(arg0, s16 *, 0xC)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s8 *, 0x183) = 1;
    func_02005f7c(&data_020fd994);
    func_02088f64(arg0 + 0x14, 0, 0, 0);
    func_02088fac(arg0 + 0x14, 0, 0, 0xFF, 0xBF);
    func_02088fc4(arg0 + 0x14, 0);
    func_02089074(arg0 + 0x14, 0x3DCCCCCD, 0x42700000);
    func_020bbd1c(spC);
    func_020beb50(0x04000020, spC, 0, 0, 0, 0);
    func_020beb50(0x04000030, spC, 0, 0, 0, 0);
    func_020beb50(0x04001020, spC, 0, 0, 0, 0);
    func_020beb50(0x04001030, spC, 0, 0, 0, 0);
    func_020858f0(&data_020fe578);
    func_02005f48(&data_020fd994, 0);
    func_02005f34(&data_020fd994, 2);
    func_02005f34(&data_020fd994, 1);
    func_020834ac(&data_020fe578, 6);
    func_020834ac(&data_020fe578, 7);
    func_020858f0(&data_020fe578);
    func_0200d8c4(arg0);
    func_020812f0(&data_0210bc08, 0, 0x3F, 2, -0x3E800000, 1, 0);
    func_020812f0(&data_0210bc08, 1, 0x3F, 2, -0x3E800000, 1, 0);
    return 1;
}
