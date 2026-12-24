/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov087_02225a74();
s32 func_ov087_02225c04();
void func_02001ff8();
void func_020a6cf8();
void func_ov087_02224a58();
s32 func_02001960();
void func_ov087_02225c98();
void func_ov087_02225ed0();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov087_0222bfe0;

void func_ov087_022263ac(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];
    s32 temp_r6;
    s32 var_r4;

    var_r4 = 0;
    if (func_ov087_02225a74(arg0 + 0x6DC) > 0) {
        do {
            func_02001ff8((s32) sp10, func_ov087_02225c04(arg0 + 0x6DC, var_r4) + 8);
            temp_r6 = func_ov087_02225c04(arg0 + 0x6DC, var_r4);
            func_020a6cf8((s32) sp4, (s32) &data_021ec67c);
            func_ov087_02224a58((s32) sp0, (s32) sp10, (s32) sp4);
            func_02001960(temp_r6 + 0x14, (s32) sp0);
            var_r4 += 1;
        } while (var_r4 < func_ov087_02225a74(arg0 + 0x6DC));
    }
    func_ov087_02225c98(arg0, 0, func_ov087_02225a74(arg0 + 0x6DC) - 1);
    func_ov087_02225ed0(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bfe0));
}
