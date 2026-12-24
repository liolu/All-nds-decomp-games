/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02095fb0();
s32 func_02003690();
void func_02001598();
s32 func_02003650();
void func_020962ac(s32 arg0, s32 arg1) {
    s32 sp0[16];

    func_02095fb0();
    *(s32 *) 0x04000440 = 0;
    *(s32 *) 0x04000444 = 0;
    *(s32 *) 0x04000454 = 0;
    if (arg0 != 0) {
        do {

        } while (func_02003690(sp0) != 0);
        func_02001598(sp0, arg0);
    }
    if (arg1 != 0) {
        do {

        } while (func_02003650(arg1) != 0);
    }
    *(s32 *) 0x04000448     = 1;
    *(M2C_UNK *) 0x04000440 = 2;
}
