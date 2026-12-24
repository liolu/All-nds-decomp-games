/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov103_02227bd8(...);
void func_020b7848(...);
void func_020a2a3c(...);
void func_ov103_02227bdc(...);
void func_02002a58(...);
void func_02016c74(...);
void func_ov103_02227f64(...);
void func_01fff558(...);
void func_020ace18(...);
void func_02016c68(...);
void func_020a723c(...);
extern M2C_UNK data_ov103_0222e468;

void func_ov103_02227b4c(s32 arg0, s32 arg1) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_ov103_02227bd8(arg0 + 0xD8, 1);
    func_020b7848(sp28, arg1);
    func_020a2a3c(sp20, 0, 0);
    func_ov103_02227bdc(arg0 + 0xD8, sp28, sp20, 1, 1, 0);
    func_02002a58(sp20);
    func_02016c74(sp28);
    func_ov103_02227f64(sp18, arg0 + 0xD8);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e468));
    func_020ace18(sp18, sp10);
    func_02002a58(sp10);
    func_02016c68(sp18);
    func_ov103_02227f64(sp8, arg0 + 0xD8);
    func_020a723c(sp8, 1);
    func_02016c68(sp8);
}
}
