/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov105_02225a9c(...);
void func_020a297c(...);
void func_ov105_02226928(...);
void func_020abc28(...);
void func_02016c68(...);
s32 func_020b7774(...);
void func_020a6ac4(...);
void func_020b4078(...);
void func_020ad314(...);
void func_020a6bcc(...);
void func_ov105_02220be0(...);
void func_01fff558(...);
void func_020ace58(...);
void func_02002a58(...);
extern M2C_UNK data_ov105_0222c9f8;

void func_ov105_02226ab0(s32 arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov105_02225a9c(arg0 + 0xF0) != 0) {
        func_020a297c(sp18);
        func_ov105_02226928(sp10, arg0 + 0xF0);
        func_020abc28(sp18, sp10);
        func_02016c68(sp10);
        if (func_020b7774(0, 2) != 0) {
            func_020a6ac4(sp8);
            func_020b4078(sp38, sp18);
            func_020ad314(sp18, sp38, 0x100000, sp8);
            func_020a6bcc(sp8);
        } else {
            func_020a6ac4(sp8);
            func_020b4078(sp20, sp18);
            func_ov105_02220be0(sp2C, sp20);
            func_020ad314(sp18, sp2C, 0x100000, sp8);
            func_020a6bcc(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov105_0222c9f8));
        func_020ace58(sp18, sp0);
        func_02002a58(sp0);
        M2C_FIELD(arg0, s8 *, 0x1C) = (s8) (1);
        func_02016c68(sp18);
    }
}
}
