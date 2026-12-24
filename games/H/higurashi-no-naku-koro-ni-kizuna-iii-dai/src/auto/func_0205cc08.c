#include "m2c.h"

void func_0205bca4();
s32 func_0207e70c();
s32 func_0207f678();
void func_0205cd20();
M2C_UNK func_0207e73c();     /* extern */
s32 func_020997d0();                                /* extern */
extern M2C_UNK data_020eb4d8;
extern M2C_UNK data_020eb500;
extern M2C_UNK data_020eb528;
extern M2C_UNK data_020eb544;
extern M2C_UNK data_020eb57c;

void func_0205cc08(void) {
    func_0205bca4(3);
    func_020997d0();
    func_0207e73c(3, &data_020eb4d8, func_020997d0());
    func_0207e73c(7, &data_020eb500, func_020997d0());
    func_0207e70c(1, &data_020eb528);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1D00;
    func_0207f678(&data_020eb544, &data_020eb57c, 0, 0, 1, 2);
    func_0205cd20();
}
