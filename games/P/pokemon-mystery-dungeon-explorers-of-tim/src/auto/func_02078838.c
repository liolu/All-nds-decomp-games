/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02070c20();                            /* extern */
s32 func_02070e04();                /* extern */
M2C_UNK func_02070e2c();          /* extern */
M2C_UNK func_020781a4();                     /* extern */
M2C_UNK func_020784f0();                            /* extern */
M2C_UNK func_02078620();                            /* extern */
M2C_UNK func_02078a08();                   /* extern */
extern s32 data_022bacd8;
extern s32 data_022bacdc;
extern s32 data_022bace0;
extern M2C_UNK data_022badc0;
extern M2C_UNK func_02078530;
extern M2C_UNK func_02078564;
extern M2C_UNK func_020785e4;

void func_02078838(void) {
    if (data_022bacd8 != 0) {
        return;
    }
    data_022bacd8 = 1;
    func_020784f0();
    data_022bacdc = 0;
    func_02070c20();
    do {

    } while (func_02070e04(0xD, 1) == 0);
    func_02070e2c(0xD, &func_020785e4);
    func_02078620();
    func_02070e2c(0xD, NULL);
    func_02070e2c(0xD, &func_02078564);
    data_022bace0 = 0;
    func_02078a08(&data_022badc0);
    func_02070e2c(0x11, &func_02078530);
    func_020781a4(0);
}
