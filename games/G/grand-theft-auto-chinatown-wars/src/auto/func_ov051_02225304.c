/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a6cf8();
void func_020a2998();
void func_02001c54();
s32 func_02002010();
void func_02001c48();
void func_02001968();
void func_020a1574();
s32 func_02001960();
void func_020b400c();
s32 func_ov051_022253f8();
void func_020a2660();
void func_ov051_0222568c();
extern M2C_UNK data_021ec67c;

void func_ov051_02225304(void *arg0, s32 arg1) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020a6cf8(sp24, &data_021ec67c);
    func_020a6cf8(sp18, arg0 + 0x58);
    func_020a2998(sp30, sp24, sp18);
    func_02001c54(arg0 + 0x20, sp30);
    func_02002010(arg0 + 0x28, 0);
    func_02001c48(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    func_02001968(sp10, arg1);
    func_020a1574(sp14, sp10);
    func_02001960(arg0 + 0x1C, sp14);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0xB4;
    func_020b400c(sp8, &data_021ec67c);
    func_020b400c(sp0, arg0 + 0x58);
    temp_r5 = func_ov051_022253f8(sp8, sp0);
    func_020a2660(sp0);
    func_020a2660(sp8);
    switch (temp_r5) {
        case 0:
            func_ov051_0222568c(arg0 + 0x20, -1);
            func_ov051_0222568c(arg0 + 0x24, -1);
            return;
        case 2:
            func_ov051_0222568c(arg0 + 0x20, -1);
            func_ov051_0222568c(arg0 + 0x24, -1);
            return;
        case 3:
            func_ov051_0222568c(arg0 + 0x20, -1);
        /* fallthrough */
        default:
        case 1:
            return;
    }
}
