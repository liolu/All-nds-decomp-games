/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0204e000();
s32 func_02004cd8();
void func_02001e20();
void func_02004730();
void func_020046d0();
s32 func_02002fd8();
s32 func_02003298();
s32 func_0206c780();
void func_0206c364();
void func_0206bf88();
void func_02001cc4();
s32 func_0208eb70();
void func_0206c674();
s32 func_02051660();
s32 func_02006f18();                                /* extern */
s32 func_020516e4();                         /* extern */
M2C_UNK func_0206bffc(); /* extern */
extern M2C_UNK data_020cbbc8;

s32 func_0202be58(s32 arg0, s32 arg1) {
    s32 sp18[2];
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r4;

    func_0204e000(3, arg1);
    func_02004cd8(2);
    func_02001e20(0);
    M2C_FIELD(sp18, s16 *, 0) = 0x7FFF;
    func_02004730(sp18, 0, 2);
    func_020046d0(sp18, 0, 2);
    var_r4 = func_020516e4(0xF8);
    if (var_r4 != 0) {
        temp_r6 = func_02002fd8();
        var_r4  = func_0206c780(var_r4, 0, 0, 0, temp_r6, func_02003298(), 8, 2, 1, &data_020cbbc8);
    }
    func_0206c364(0, 8, 1, 8, 1);
    func_0206bf88(var_r4, 0, 1);
    if (arg0 == 0) {
        func_0206bffc(var_r4, 0, 0, 0xB4, 0x19, 0, 1, 1, 0x60, 0x80);
    } else {
        func_0206bffc(var_r4, 0, 0xEE, 0xB4, 0x19, 0, 1, 1, 0x60, 0x80);
    }
    *(s16 *) 0x04001050 = 0;
    func_02001cc4(0x0400106C, 0);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x200;
    func_0208eb70();
    func_02006f18();
    temp_r0 = func_02006f18();
    if (var_r4 == 0) {
        return temp_r0;
    }
    func_0206c674(var_r4);
    return func_02051660(var_r4);
}
