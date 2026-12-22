/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0203f798();                            /* extern */
M2C_UNK func_020467c4();                            /* extern */
M2C_UNK func_0204727c();                            /* extern */
M2C_UNK func_02047ac8();            /* extern */
s32 func_02047bb8();                                /* extern */
s32 func_02047bc8();                                /* extern */
M2C_UNK func_0204c348();                            /* extern */
M2C_UNK func_0204d504();                            /* extern */
M2C_UNK func_0204d6f0();                            /* extern */
M2C_UNK func_0204d74c();                            /* extern */
M2C_UNK func_0204f8cc();                            /* extern */
M2C_UNK func_02051ad0();                            /* extern */
M2C_UNK func_02053178();                    /* extern */
s32 func_02063bbc();                                /* extern */
s32 func_02063bc4();                                /* extern */
M2C_UNK func_02092bb8();                     /* extern */
extern s32 data_020c20ac;

void func_0204c504(void) {
    s32 temp_r4;
    s32 var_r4;

    func_02047ac8(0, 1);
    func_0203f798();
    temp_r4 = func_02047bc8();
    func_02053178(temp_r4, func_02047bb8());
    func_0204727c();
    func_020467c4();
    func_0204d74c();
    func_0204f8cc();
    func_02092bb8(2);
    func_0204c348();
    if (data_020c20ac == 5) {
        var_r4 = 0;
        if (func_02063bbc() != 0) {
            func_02092bb8(8);
            var_r4 = 1;
        }
        if (func_02063bc4() != 0) {
            func_02092bb8(4);
            var_r4 = 1;
        }
        if (var_r4 != 0) {
            func_0204d6f0();
        }
    }
    func_02051ad0();
    func_0204d504();
}
