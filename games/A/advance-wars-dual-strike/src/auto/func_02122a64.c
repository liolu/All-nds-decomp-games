/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_021146a0();                            /* extern */
s32 func_02114884();                /* extern */
M2C_UNK func_021148ac();          /* extern */
M2C_UNK func_021227ac();                            /* extern */
M2C_UNK func_021228a8();                            /* extern */
extern s32 data_022db57c;
extern s32 data_022db580;
extern M2C_UNK func_0212280c;
extern M2C_UNK func_0212286c;

void func_02122a64(void) {
    if (data_022db57c != 0) {
        return;
    }
    data_022db57c = 1;
    func_021227ac();
    func_021146a0();
    do {

    } while (func_02114884(0xD, 1) == 0);
    func_021148ac(0xD, &func_0212286c);
    func_021228a8();
    func_021148ac(0xD, NULL);
    func_021148ac(0xD, &func_0212280c);
    data_022db580 = 0;
}
