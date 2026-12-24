/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001c44();
void func_020bd22c();
void func_020a68dc();
void func_02016cf4();
void func_02001c54();
s32 func_020a2b24();
void func_020a6d30();
void func_02001ff8();
void func_020a69b8();
void func_02002008();
void func_020a6984();
void func_020a690c();
void func_020a7564();
void func_020b40d4();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov014_02227ca8;

void func_ov014_02221158(void *arg0, s32 arg1, s32 arg2) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r1;
    s32 temp_r1_2;

    func_02001c44(sp24);
    if ((M2C_FIELD(arg0, u8 *, 0x1C) == 0) && (M2C_FIELD(arg0, u8 *, 0x34) == 0)) {
        func_020bd22c(sp4, &data_021ebfe9, arg1, 0);
        func_020a68dc(arg0 + 0x20, sp4);
        func_02016cf4(sp4);
        func_02001c54(sp24, M2C_FIELD(arg0, s32 *, 0x28));
        func_020a2b24(&sp24[2], arg2);
        func_020a6d30(arg0 + 0x20, sp24, 1, 0);
        if (arg1 == 0x75) {
            func_02001ff8(sp18, M2C_FIELD(arg0, s32 *, 0x28));
            func_020a69b8(arg0 + 0x20, sp18);
        }
        if (arg1 == 0xF) {
            M2C_FIELD(arg0, s8 *, 0x35) = 1;
            func_02002008(sp0, 0);
            func_020a6984(arg0 + 0x20, sp0);
            func_020a690c(arg0 + 0x20, 0x7F);
        }
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_r1 != 0) {
            func_02001ff8(spC, temp_r1);
            func_020a7564(arg0 + 0x20, spC);
        } else {
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x30);
            if (temp_r1_2 != -1) {
                func_020b40d4(arg0 + 0x20, temp_r1_2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        func_020af480(arg0, *(PAIR8 *) (&data_ov014_02227ca8));
    }
}
