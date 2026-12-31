/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_0202abf8(s32, s32);
void func_020565f4(void *);
void func_0206bc3c(void *, s32, s32);
void func_0206bd54(void *, s32);
void func_0206c014(void *, s32);
void func_0206c024(void *, s32);
void func_0206c034(void *, s32);
void func_0206c044(void *, s32);
void func_0202ae80(s32, s32);
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c163c;

s32 func_02051130(s32 arg0) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r1;

    temp_r4 = func_0202abf8(arg0, 0);
    temp_r5 = func_0202abf8(arg0, 1);
    func_0202abf8(arg0, 2);
    func_020565f4(&data_021c1518);
    var_r1 = 0;
    if (temp_r5 == 0 || temp_r5 == 2) {
        var_r1 = 1;
    } else if (temp_r5 == 1) {
        var_r1 = 2;
    }
    switch (temp_r4) {
    case 0:
        if (temp_r5 == 0 || temp_r5 == 2) {
            var_r1 = 2;
        } else if (temp_r5 == 1) {
            var_r1 = 4;
        } else {
            var_r1 = 6;
        }
        func_0206bc3c(&data_021c163c, var_r1, 1);
        break;
    case 1:
        func_0206bd54(&data_021c163c, 1);
        break;
    case 2:
        func_0206c014(&data_021c163c, var_r1);
        break;
    case 3:
        func_0206c024(&data_021c163c, var_r1);
        break;
    case 4:
        func_0206c034(&data_021c163c, var_r1);
        break;
    case 5:
        func_0206c044(&data_021c163c, var_r1);
        break;
    }
    func_0202ae80(arg0, 0);
    return 1;
}
}
