/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205177c();                            /* extern */
M2C_UNK func_02051884();                            /* extern */
M2C_UNK func_020581d4();                            /* extern */
s32 func_020583b8();                /* extern */
M2C_UNK func_020583e0();          /* extern */
extern s32 data_02163c70;
extern s32 data_02163c74;
extern M2C_UNK func_020517e8;
extern M2C_UNK func_02051848;

void func_02051a4c(void) {
    if (data_02163c70 != 0) {
        return;
    }
    data_02163c70 = 1;
    func_0205177c();
    func_020581d4();
    do {

    } while (func_020583b8(0xD, 1) == 0);
    func_020583e0(0xD, &func_02051848);
    func_02051884();
    func_020583e0(0xD, NULL);
    func_020583e0(0xD, &func_020517e8);
    data_02163c74 = 0;
}
