/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_020a6cf8();
void func_020a15b0();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_020a17c8();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_02227390;

void func_ov020_02222558(s32 arg0) {
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 temp_r4;

    func_02002008(sp18, 0x19);
    func_020a6cf8(sp1C, arg0 + 0x1C);
    func_020a15b0(sp10, sp1C, sp18, 0, 0);
    func_020a6b2c(sp8, &data_021ec67c);
    func_02001970(sp4, 0x1000);
    temp_r4 = func_020aa5f0(sp10, sp8, sp4);
    func_020a6bcc(sp8);
    func_020a17c8(sp10);
    if (temp_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227390));
    }
}
