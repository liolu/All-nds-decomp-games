/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020b400c(...);
void func_020a2a3c(...);
void func_ov109_0222abbc(...);
void func_02002a58(...);
void func_020a2660(...);
void func_ov109_02226928(...);
void func_020ad15c(...);
void func_02016c68(...);
void func_020ac82c(...);
void func_ov109_0222aecc(...);
void func_020a25b4(...);
extern M2C_UNK data_021ec67c;

void func_ov109_0222c100(s8 *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020b400c(sp30, &data_021ec67c);
    func_020a2a3c(sp28, 0, 0);
    func_ov109_0222abbc(arg0 + 0x1C, sp30, sp28, 1, 0, 1);
    func_02002a58(sp28);
    func_020a2660(sp30);
    func_ov109_02226928(sp20, arg0 + 0x1C);
    func_020ad15c(sp20, 0, 0xB);
    func_02016c68(sp20);
    func_ov109_02226928(sp18, arg0 + 0x1C);
    func_020ac82c(sp18, 4, 0);
    func_02016c68(sp18);
    func_ov109_0222aecc(arg0 + 0x1C, 1);
    func_ov109_02226928(sp10, arg0 + 0x1C);
    func_020b400c(sp8, sp10);
    func_020a25b4(M2C_FIELD(arg0, s32 *, 0xC0), sp8);
    func_020a2660(sp8);
    func_02016c68(sp10);
}
}
