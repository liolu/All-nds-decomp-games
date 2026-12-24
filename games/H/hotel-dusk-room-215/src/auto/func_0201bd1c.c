#include "m2c.h"

void func_02083c54();
s32 func_02083420(void *, s32, s16);
void func_02007944();
void func_020660c4();
void func_020bef74();
void func_020079f4();
void func_020bd544();
void func_020817d0();
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_0210bc08;

s32 func_0201bd1c(s32 arg0) {
    s32 var_r8;

    var_r8 = 0;
    do {
        func_02083c54(&data_020fe578, 6, (s16) var_r8, 1, 1);
        func_02083420(&data_020fe578, 6, var_r8);
        var_r8 += 1;
    } while ((s32) var_r8 <= 9);
    func_02007944(&data_020fda08);
    func_020660c4(arg0 + 0x180);
    func_020bef74();
    func_020079f4(&data_020fda08);
    func_020bd544(0x0400006C, 0);
    func_020bd544(0x0400106C, 0);
    func_020817d0(&data_0210bc08, 0);
    func_020817d0(&data_0210bc08, 1);
    return 1;
}
