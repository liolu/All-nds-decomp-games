#include "m2c.h"

M2C_UNK func_0200bb80();                   /* extern */
M2C_UNK func_0200bbc0();             /* extern */
s8 func_0200c1d0();                           /* extern */
s8 func_0200c224();                           /* extern */
extern M2C_UNK data_0206120c;
extern M2C_UNK data_0206121c;
extern M2C_UNK data_0206122c;

void func_0200c298(void *arg0) {
    func_0200bb80(&data_0206120c);
    M2C_FIELD(arg0, s16 *, 0x1C)  = 0xB4;
    M2C_FIELD(arg0, s16 *, 0x1A)  = 0xF0;
    M2C_FIELD(arg0, s8 *, 0x1086) = 0;
    M2C_FIELD(arg0, s8 *, 0x1087) = 0;
    M2C_FIELD(arg0, s8 *, 0xC)    = func_0200c224(arg0);
    M2C_FIELD(arg0, s8 *, 0xB)    = func_0200c1d0(arg0);
    if (M2C_FIELD(arg0, u8 *, 6) != 0) {
        func_0200bbc0(arg0, 3);
        func_0200bb80(&data_0206121c);
        return;
    }
    func_0200bbc0(arg0, 4);
    func_0200bb80(&data_0206122c);
}
