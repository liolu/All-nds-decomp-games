/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02002008();
void func_020a15b0();
void func_020a1644();
s32 func_020a17c8();
void func_020ad194();
void func_020b7848();
s32 func_020abe58();
void func_02016c74();
void func_020af480();
extern M2C_UNK data_ov020_022272e0;
extern M2C_UNK data_ov020_022275d8;
extern M2C_UNK data_ov020_02227878;
extern M2C_UNK data_ov020_02227930;
extern M2C_UNK data_ov020_02227940;

void func_ov020_022237c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;

    func_02002008(sp2C, 5);
    func_020a15b0(sp24, arg3, sp2C, 0, 0);
    func_020a1644(arg0 + 0x90, sp24);
    func_020a17c8(sp24);
    func_020ad194(arg0 + 0x1C);
    func_020b7848(sp1C, arg1);
    temp_r7 = func_020abe58(arg0 + 0x1C, sp1C, 0, 0);
    func_02016c74(sp1C);
    if (temp_r7 != 0) {
        if (arg2 != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227878));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_022272e0));
        return;
    }
    func_020b7848(sp14, arg1);
    temp_r6 = func_020abe58(arg0 + 0x1C, sp14, 1, 0);
    func_02016c74(sp14);
    if (temp_r6 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227940));
        return;
    }
    func_020b7848(spC, arg1);
    temp_r6_2 = func_020abe58(arg0 + 0x1C, spC, 2, 0);
    func_02016c74(spC);
    if (temp_r6_2 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227930));
        return;
    }
    func_020b7848(sp4, arg1);
    temp_r4 = func_020abe58(arg0 + 0x1C, sp4, 3, 0);
    func_02016c74(sp4);
    if (temp_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_022275d8));
    }
}
