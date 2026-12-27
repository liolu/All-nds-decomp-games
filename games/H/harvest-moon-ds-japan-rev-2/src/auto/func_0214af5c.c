/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214547c();                            /* extern */
s32 func_02145660();                /* extern */
M2C_UNK func_02145688();          /* extern */
M2C_UNK func_0214aca4();                            /* extern */
M2C_UNK func_0214ada0();                            /* extern */
extern s32 data_022c2f50;
extern s32 data_022c2f54;
extern M2C_UNK func_0214ad04;
extern M2C_UNK func_0214ad64;

void func_0214af5c(void) {
    if (data_022c2f50 != 0) {
        return;
    }
    data_022c2f50 = 1;
    func_0214aca4();
    func_0214547c();
    do {

    } while (func_02145660(0xD, 1) == 0);
    func_02145688(0xD, &func_0214ad64);
    func_0214ada0();
    func_02145688(0xD, NULL);
    func_02145688(0xD, &func_0214ad04);
    data_022c2f54 = 0;
}
