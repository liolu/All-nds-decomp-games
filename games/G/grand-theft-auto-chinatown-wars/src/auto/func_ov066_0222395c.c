/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov066_02223c50();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b7848();
void func_020ac428();
void func_02016c74();
void func_01fff558();
void func_020ace08();
void func_02002a58();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov066_022279b8;
extern M2C_UNK data_ov066_022279c0;

void func_ov066_0222395c(s32 arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if ((func_ov066_02223c50(arg0) != 0) && (func_020a74d8(arg0 + 0x180) != 0) && (func_020a6f30(arg0 + 0x180) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x30) == 0) {
            func_020b7848(sp24, arg0 + 0x180);
            func_020ac428(arg0 + 0x1C, sp24, 0, 1, 0, 1, 1);
            func_02016c74(sp24);
            func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov066_022279c0));
            func_020ace08(arg0 + 0x1C, sp1C);
            func_02002a58(sp1C);
            return;
        }
        func_020b7848(sp14, arg0 + 0x180);
        func_020ac428(arg0 + 0x1C, sp14, 1, 1, 0, 0, 1);
        func_02016c74(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov066_022279b8));
        func_020b61e8(&data_021ebfe2, 0x78, spC);
        func_02002a58(spC);
    }
}
