/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a3818();
void func_020a6cf8();
void func_ov098_02223a4c();
void func_02001970();
s32 func_020a15a0();
s32 func_020aa570();
void func_020a17e8();
void func_020a1684();
void func_01fff558();
void func_020b61e8();
void func_02002a58();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222d374;
extern M2C_UNK data_ov098_0222e298;

void func_ov098_02227ea0(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];

    func_020a3818(sp18, &data_ov098_0222d374);
    func_020a6cf8(sp24, &data_021ec67c);
    func_ov098_02223a4c(sp14, sp24, sp18);
    func_02001970(sp10, 0x32000);
    if (func_020a15a0(sp14, sp10) != 0) {
        if (func_020aa570(arg0 + 0x1C20) != 0) {
            func_020a17e8(arg0 + 0x1C20, 1, 1, 0, 0, 0);
            func_020a1684(arg0 + 0x1C20, 1);
        }
    } else {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov098_0222e298));
        func_020b61e8(&data_021ebfe2, 1, sp8);
        func_02002a58(sp8);
    }
}
