/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov058_0222af80();
void func_ov058_02227458();
void func_ov058_02227468();
void func_ov058_022274bc();
void func_ov058_022274d4();
void func_ov058_022274e4();
void func_ov058_022274f4();
void func_ov058_02227510();
s32 func_ov058_02227548();
void func_ov058_02227538();
void func_ov058_02227554();
void func_ov058_02227160();
s32 func_ov058_02227570();
s32 func_ov058_0222757c();
void func_ov058_02227588();
s32 func_ov058_022275d8();
void func_ov058_022275a4();
s32 func_ov058_022275ec();
void func_ov058_022275e4();
void func_ov058_022275f4();
void func_ov058_02227610();
s32 func_ov058_02227648();
s32 func_020a74d8();
s32 func_ov058_0222766c();
void func_ov058_02227650();
void func_020ad6bc();
void func_020af480();
extern M2C_UNK data_ov058_0222dbc8;

void func_ov058_02227928(s32 arg0) {
    s32 var_r4;
    s32 var_r4_10;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;
    s32 var_r4_6;
    s32 var_r4_7;
    s32 var_r4_8;
    s32 var_r4_9;

    func_ov058_0222af80(arg0);
    func_ov058_02227458(arg0 + 0x40);
    func_ov058_02227468(arg0 + 0x40);
    func_ov058_022274bc(arg0 + 0x40);
    func_ov058_022274d4(arg0 + 0x40);
    func_ov058_022274e4(arg0 + 0x40);
    func_ov058_022274f4(arg0 + 0x40);
    func_ov058_02227510(arg0 + 0x2C0);
    var_r4 = 0;
    do {
        func_ov058_02227548(arg0 + 0x1074, var_r4);
        func_ov058_02227538();
        func_ov058_02227554(func_ov058_02227548(arg0 + 0x1074, var_r4));
        func_ov058_02227160(func_ov058_02227548(arg0 + 0x1074, var_r4));
        var_r4 += 1;
    } while (var_r4 < 2);
    var_r4_2 = 0;
    do {
        func_ov058_02227570(arg0 + 0x1394, var_r4_2);
        func_ov058_02227538();
        func_ov058_02227554(func_ov058_02227570(arg0 + 0x1394, var_r4_2));
        func_ov058_02227160(func_ov058_02227570(arg0 + 0x1394, var_r4_2));
        var_r4_2 += 1;
    } while (var_r4_2 < 3);
    var_r4_3 = 0;
    do {
        func_ov058_02227570(arg0 + 0x184C, var_r4_3);
        func_ov058_02227538();
        func_ov058_02227554(func_ov058_02227570(arg0 + 0x184C, var_r4_3));
        func_ov058_02227160(func_ov058_02227570(arg0 + 0x184C, var_r4_3));
        var_r4_3 += 1;
    } while (var_r4_3 < 3);
    var_r4_4 = 0;
    do {
        func_ov058_0222757c(arg0 + 0x1D00, var_r4_4);
        func_ov058_02227538();
        func_ov058_02227554(func_ov058_0222757c(arg0 + 0x1D00, var_r4_4));
        func_ov058_02227588(func_ov058_0222757c(arg0 + 0x1D00, var_r4_4));
        func_ov058_02227160(func_ov058_0222757c(arg0 + 0x1D00, var_r4_4));
        var_r4_4 += 1;
    } while (var_r4_4 < 4);
    var_r4_5 = 0;
    do {
        func_ov058_02227548(arg0 + 0x2344, var_r4_5);
        func_ov058_02227538();
        func_ov058_02227554(func_ov058_02227548(arg0 + 0x2344, var_r4_5));
        func_ov058_02227588(func_ov058_02227548(arg0 + 0x2344, var_r4_5));
        func_ov058_02227160(func_ov058_02227548(arg0 + 0x2344, var_r4_5));
        var_r4_5 += 1;
    } while (var_r4_5 < 2);
    var_r4_6 = 0;
    do {
        func_ov058_02227570(arg0 + 0x2664, var_r4_6);
        func_ov058_02227538();
        func_ov058_02227554(func_ov058_02227570(arg0 + 0x2664, var_r4_6));
        func_ov058_02227160(func_ov058_02227570(arg0 + 0x2664, var_r4_6));
        var_r4_6 += 1;
    } while (var_r4_6 < 3);
    var_r4_7 = 0;
    do {
        func_ov058_022275a4(func_ov058_022275d8(arg0 + 0x2B1C, var_r4_7));
        var_r4_7 += 1;
    } while (var_r4_7 < 6);
    var_r4_8 = 0;
    do {
        func_ov058_022275ec(arg0 + 0x316C, var_r4_8);
        func_ov058_022275e4();
        func_ov058_022275f4(func_ov058_022275ec(arg0 + 0x316C, var_r4_8));
        func_ov058_02227610(func_ov058_022275ec(arg0 + 0x316C, var_r4_8));
        var_r4_8 += 1;
    } while (var_r4_8 < 4);
    var_r4_9 = 0;
    do {
        if (func_020a74d8(func_ov058_02227648(arg0 + 0x3330, var_r4_9)) != 0) {
            {
                s32 *obj = (s32 *) func_ov058_02227648(arg0 + 0x3330, var_r4_9);
                (**(M2C_UNK(***)()) obj)(obj);
            }
        }
        var_r4_9 += 1;
    } while (var_r4_9 < 2);
    var_r4_10 = 0;
    do {
        func_ov058_02227650(func_ov058_0222766c(arg0 + 0x3340, var_r4_10));
        var_r4_10 += 1;
    } while (var_r4_10 < 4);
    if (func_020a74d8(arg0 + 0x3418) != 0) {
        func_020ad6bc(arg0 + 0x3418);
    }
    if (func_020a74d8(arg0 + 0x3410) != 0) {
        func_020ad6bc(arg0 + 0x3410);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222dbc8));
}
