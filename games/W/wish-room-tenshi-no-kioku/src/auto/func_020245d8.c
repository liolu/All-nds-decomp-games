#include "m2c.h"

M2C_UNK func_02005f30();          /* extern */
M2C_UNK func_02006510();          /* extern */
s32 func_020078d8();                       /* extern */
M2C_UNK func_02007a44();          /* extern */
M2C_UNK func_020502d8(); /* extern */
M2C_UNK func_02081510(); /* extern */
M2C_UNK func_02081740(); /* extern */
M2C_UNK func_020893b4(); /* extern */
M2C_UNK func_020893fc(); /* extern */
M2C_UNK func_02089414();                /* extern */
M2C_UNK func_0208943c(); /* extern */
M2C_UNK func_020894c4();               /* extern */
M2C_UNK func_020bf260();                            /* extern */
M2C_UNK func_020c33c8();                            /* extern */
extern M2C_UNK data_020fde94;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_0210bc88;

s32 func_020245d8(void *arg0) {
    if (func_020078d8(&data_020fdf08) == 0) {
        func_02006510(&data_020fdf08, 1);
        func_02007a44(&data_020fdf08, 0);
    }
    func_02005f30(&data_020fde94, 1);
    func_020bf260();
    *(s32 *) 0x04000540 = 0;
    func_020c33c8();
    func_020502d8(&data_020ffd7c, 1, 0, 1);
    func_02081740(&data_0210bc88, 0, 0x3F, 3, 0, 1, 0);
    func_02081740(&data_0210bc88, 1, 0x3F, 3, 0, 1, 0);
    func_020893b4(arg0 + 0x10, 0, 0, 0);
    func_020893fc(arg0 + 0x10, 0, 0, 0xFF, 0xBF);
    func_0208943c(arg0 + 0x10, 0x1E, 0x3FAAE3DA, 0x40D00000, 0x40F00000);
    func_02089414(arg0 + 0x10, 0);
    func_020894c4(arg0 + 0x10, 0x3DCCCCCD, 0x42700000);
    func_02081510(&data_0210bc88, 0, 2);
    func_02081510(&data_0210bc88, 1, 2);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    return 1;
}
