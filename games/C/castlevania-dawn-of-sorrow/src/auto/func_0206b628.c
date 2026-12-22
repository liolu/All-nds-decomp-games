/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020635e0();                            /* extern */
s32 func_020637c4();                /* extern */
M2C_UNK func_020637ec();          /* extern */
M2C_UNK func_0206b360();                            /* extern */
M2C_UNK func_0206b46c();                            /* extern */
extern s32 data_0219dda8;
extern s32 data_0219ddac;
extern M2C_UNK func_0206b3d0;
extern M2C_UNK func_0206b430;

void func_0206b628(void) {
    if (data_0219dda8 != 0) {
        return;
    }
    data_0219dda8 = 1;
    func_0206b360();
    func_020635e0();
    do {

    } while (func_020637c4(0xD, 1) == 0);
    func_020637ec(0xD, &func_0206b430);
    func_0206b46c();
    func_020637ec(0xD, NULL);
    func_020637ec(0xD, &func_0206b3d0);
    data_0219ddac = 0;
}
