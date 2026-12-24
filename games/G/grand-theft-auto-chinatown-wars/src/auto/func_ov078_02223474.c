/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov078_02223cec();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020abcc4();
s32 func_020b7ae0();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_ov078_02223588();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_02231938;

void func_ov078_02223474(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if ((func_ov078_02223cec(arg0) != 0) && (func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020abcc4(sp1C, &data_021ec67c);
        if ((func_020a74d8(sp1C) != 0) && (func_020b7ae0(sp1C) > 1)) {
            func_020b7848(sp14, sp1C);
            func_020ac428(arg0 + 0x1C, sp14, -1, 1, 1, 0, 1);
            func_02016c74(sp14);
            func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov078_02231938));
            func_020ace08(arg0 + 0x1C, spC);
            func_02002a58(spC);
        } else {
            func_ov078_02223588(arg0);
        }
        func_02016c74(sp1C);
    }
}
