/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov103_02225310(...);
void func_020af454(...);
s32 func_ov103_02224f48(...);
void func_020a6ac4(...);
void func_020b4078(...);
void func_020ad314(...);
void func_020a6bcc(...);
void func_ov103_02220be0(...);
void func_01fff558(...);
void func_020ace58(...);
void func_02002a58(...);
void func_020a75c0(...);
extern M2C_UNK data_ov103_0222e670;
extern M2C_UNK data_ov103_0222e678;

void func_ov103_02224e94(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov103_02225310(arg0) != 0) {
        func_020af454(arg0);
        if (func_ov103_02224f48() != 0) {
            func_020a6ac4(sp10);
            func_020b4078(sp30, arg0 + 0x1C);
            func_020ad314(arg0 + 0x1C, sp30, 0x100000, sp10);
            func_020a6bcc(sp10);
        } else {
            func_020a6ac4(sp10);
            func_020b4078(sp18, arg0 + 0x1C);
            func_ov103_02220be0(sp24, sp18);
            func_020ad314(arg0 + 0x1C, sp24, 0x100000, sp10);
            func_020a6bcc(sp10);
        }
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov103_0222e678));
        func_020ace58(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov103_0222e670));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
    }
}
}
