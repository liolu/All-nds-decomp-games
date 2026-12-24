/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ab644(...);
void func_020a8444(...);
void func_01fff558(...);
void func_02001ff8(...);
void func_020176d0(...);
void func_02002a58(...);
void func_ov028_02220d20(...);
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov028_02221408;

void func_ov028_02220cc4(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020ab644(&data_021ebfe3, 0);
    func_020a8444(&data_021ec7a8);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov028_02221408));
    func_02001ff8(sp10, M2C_FIELD(arg0, s32 *, 0x1C) + 0xC);
    func_020176d0(arg0 + 0x24, sp10, M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), s32 *, 4), 1, sp8, 1);
    func_02002a58(sp8);
    func_ov028_02220d20(arg0);
}
}
