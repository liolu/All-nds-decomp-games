/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8(...);
s32 func_020b8738(...);
void func_020abcc4(...);
void func_02016c74(...);
void func_020b400c(...);
void func_02002008(...);
void func_020b826c(...);
void func_020a2660(...);
void func_020b4054(...);
void func_ov039_02223548(...);
void func_020b4124(...);
void func_020af480(...);
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov039_02227408;

void func_ov039_02223454(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0xA4) != 0) && (func_020b8738(arg0 + 0xA4) == 0)) {
        func_020abcc4(sp30, &data_021ec67c);
        temp_r5 = (s32) (func_020a74d8(sp30));
        func_02016c74(sp30);
        if (temp_r5 != 0) {
            func_020abcc4(sp28, &data_021ec67c);
            func_020b400c(sp20, sp28);
            func_02002008(sp18, 1);
            func_02002008(sp1C, 0x28);
            func_020b826c(arg0 + 0xA4, sp20, arg0 + 0x98, 1, 1, 0x21, sp1C, sp18);
            func_020a2660(sp20);
            func_02016c74(sp28);
        } else {
            func_020b400c(sp10, &data_021ec67c);
            func_02002008(sp18, 1);
            func_02002008(sp1C, 0x28);
            func_020b826c(arg0 + 0xA4, sp10, arg0 + 0x98, 1, 1, 0x21, sp1C, sp18);
            func_020a2660(sp10);
        }
        func_020b4054(sp38, arg0 + 0xA4);
        func_ov039_02223548(sp44, sp38, 0x32);
        func_020b4124(arg0 + 0xA4, sp44);
        func_020af480(arg0, *(PAIR8 *) (&data_ov039_02227408));
    }
}
}
