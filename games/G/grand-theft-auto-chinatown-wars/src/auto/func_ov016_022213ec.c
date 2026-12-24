/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001c44();
void func_020bd3f8();
void func_020aac40();
void func_020a7d34();
void func_02001c54();
s32 func_020a2b24();
void func_020a6d30();
void func_02001ff8();
void func_020a7564();
void func_020b40d4();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov016_02228438;

void func_ov016_022213ec(void *arg0, s32 arg1, s32 arg2) {
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];
    s32 temp_r1;
    s32 temp_r1_2;

    func_02001c44(sp14);
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        func_020bd3f8(sp0, &data_021ebfe9, arg1, 0);
        func_020aac40(arg0 + 0x20, sp0);
        func_020a7d34(sp0);
        func_02001c54(sp14, M2C_FIELD(arg0, s32 *, 0x28));
        func_020a2b24(&sp14[2], arg2);
        func_020a6d30(arg0 + 0x20, sp14, 1, 0);
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_r1 != 0) {
            func_02001ff8(sp8, temp_r1);
            func_020a7564(arg0 + 0x20, sp8);
        } else {
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x30);
            if (temp_r1_2 != -1) {
                func_020b40d4(arg0 + 0x20, temp_r1_2);
            }
        }
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        func_020af480(arg0, *(PAIR8 *) (&data_ov016_02228438));
    }
}
