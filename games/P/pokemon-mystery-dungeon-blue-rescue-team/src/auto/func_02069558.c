/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020087f4();                                /* extern */
M2C_UNK func_02015f40();   /* extern */
M2C_UNK func_02017d34();                            /* extern */
M2C_UNK func_02021f80();       /* extern */
s32 func_02022188();                /* extern */
s32 func_02065ebc();                                /* extern */
s32 func_02065f28();                                /* extern */
s32 func_02065f34();                                /* extern */
s32 func_020679b0();                                /* extern */
M2C_UNK func_020691cc();                     /* extern */
extern s32 data_020e076c;

s32 func_02069558(void) {
    s32 temp_r0;

    func_02017d34();
    func_02015f40(0, 1, 1);
    temp_r0       = func_02022188(0x110, 8);
    data_020e076c = temp_r0;
    func_02021f80(temp_r0, 0, 0x110);
    if (func_02065f34() != 0) {
        func_020691cc(1);
    } else if (func_020679b0() != 0) {
        func_020691cc(3);
    } else if (func_02065f28() != 0) {
        if (func_02065ebc() == 0) {
            func_020691cc(2);
        } else if (func_020087f4() != 0) {
            func_020691cc(0);
        } else {
            func_020691cc(1);
        }
    } else {
        func_020691cc(1);
    }
    return 1;
}
