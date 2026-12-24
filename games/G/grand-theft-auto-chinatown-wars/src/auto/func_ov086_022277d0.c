/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b400c();
void func_020a2a3c();
void func_ov086_02227854();
void func_02002a58();
void func_020a2660();
void func_ov086_0222625c();
void func_020ad15c();
void func_02016c68();
void func_020a25b4();
extern M2C_UNK data_021ec67c;

void func_ov086_022277d0(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020b400c(sp28, &data_021ec67c);
    func_020a2a3c(sp20, 0, 0);
    func_ov086_02227854(arg0 + 0x1C, sp28, sp20, 1, 0, 1);
    func_02002a58(sp20);
    func_020a2660(sp28);
    func_ov086_0222625c(sp18, arg0 + 0x1C);
    func_020ad15c(sp18, 0, 0xB);
    func_02016c68(sp18);
    func_ov086_0222625c(sp10, arg0 + 0x1C);
    func_020b400c(sp8, sp10);
    func_020a25b4(M2C_FIELD(arg0, s32 *, 0xC0), sp8);
    func_020a2660(sp8);
    func_02016c68(sp10);
}
