/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_02008570();                            /* extern */
M2C_UNK func_0200b818();                            /* extern */
M2C_UNK func_02014f4c();                            /* extern */
M2C_UNK func_0201511c();                            /* extern */
M2C_UNK func_0204f59c();                            /* extern */
M2C_UNK func_0204f670();                     /* extern */
M2C_UNK func_02055e48();                            /* extern */
M2C_UNK func_0205a8d0();          /* extern */
M2C_UNK func_0205bf10();                /* extern */
M2C_UNK func_0205c2d8();                            /* extern */
M2C_UNK func_0205c66c();                     /* extern */
M2C_UNK func_0206013c();                /* extern */
M2C_UNK func_02060150();                /* extern */
s32 func_02060164();                         /* extern */
s32 func_0206024c();                         /* extern */
M2C_UNK func_02060528();                /* extern */
M2C_UNK func_02060620();                     /* extern */
M2C_UNK func_020655c4();                     /* extern */
extern s32 data_02195b50;
extern M2C_UNK data_02195b54;
extern s32 data_02195b64;
extern s32 data_02195b6c;

void func_0204f818(void) {
    func_0205bf10(0x0400006C, -0x10);
    data_02195b64 = 1;
loop_1:
    if ((s32) data_02195b64 <= 0) {
        data_02195b64 += 1;
        VBlankIntrWait();
        func_02055e48();
        goto loop_1;
    }
    func_0205a8d0(&data_02195b54, 0);
    func_0201511c();
    func_02014f4c();
    VBlankIntrWait();
    func_02060528(0, data_02195b6c);
    func_02060528(4, data_02195b50);
    func_02060620(0);
    func_02060620(4);
    func_02060150(0, func_0206024c(0));
    func_0206013c(0, func_02060164(0));
    func_02060150(4, func_0206024c(4));
    func_0206013c(4, func_02060164(4));
    func_0205c2d8();
    func_0205c66c(0xF);
    func_0204f670(0);
    func_0204f59c();
    func_020655c4(2);
    func_02008570();
    func_0200b818();
}
