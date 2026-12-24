/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov022_022270e0();
void func_ov022_02226838();
s32 func_ov022_02225484();
void func_020abc14();
void func_ov022_02226868();
void func_02016c68();
void func_ov022_022254a8();
s32 func_ov022_0222786c();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov022_0222a4c8;
extern M2C_UNK data_ov022_0222a4d0;

void func_ov022_0222687c(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    func_020af454(arg0);
    func_ov022_022270e0(arg0, 0);
    func_ov022_02226838(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0xBC) = 2;
    M2C_FIELD(arg0, s8 *, 0xC1)  = 1;
    var_r4                       = 0;
    var_r5                       = arg0 + 0xC4;
    do {
        if (func_ov022_02225484(var_r5) != 0) {
            func_020abc14((s32) sp0, (s32) &data_021ec67c);
            func_ov022_02226868(var_r5, (s32) sp0);
            func_02016c68((s32) sp0);
            func_ov022_022254a8(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x1A4;
    } while (var_r4 < 4);
    if (func_ov022_0222786c(arg0) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a4d0));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov022_0222a4c8));
}
