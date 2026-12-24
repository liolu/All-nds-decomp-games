/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
s32 func_020b780c();
void func_020b7d30();
void func_020a17e8();
void func_020a1664();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov088_0222ad00;

void func_ov088_022233c4(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];

    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020a6b2c(sp8, arg0 + 0x2C);
        func_020a7e60(sp10, &data_021ec7a8, sp8, 4, 1);
        func_020aa8d0(arg0 + 0x34, sp10);
        func_020aa800(sp10);
        func_020a6bcc(sp8);
        func_020b7d30(arg0 + 0x2C, func_020b780c(0x37));
        func_020a17e8(arg0 + 0x4C, 1, 1, 0, 0, 0);
        func_020a1664(arg0 + 0x4C, 1);
        M2C_FIELD(arg0, s32 *, 0x54) = 4;
        func_020af480(arg0, *(PAIR8 *) (&data_ov088_0222ad00));
    }
}
