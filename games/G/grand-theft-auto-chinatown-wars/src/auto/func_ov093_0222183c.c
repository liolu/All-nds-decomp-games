/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b8c48();
void func_020b8bfc();
void func_020a71f4();
s32 func_ov093_022212bc();
void func_020aced0();
void func_020abcc4();
void func_02016c74();
void func_020ad0d0();
void func_020a6b2c();
void func_020a7e60();
s32 func_ov093_02221528();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02001970();
void func_020a7f1c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov093_0222a7a8;

void func_ov093_0222183c(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r5;

    sp8                         = arg0;
    M2C_FIELD(arg0, s8 *, 0x61) = 1;
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(sp8 + 0x1C) != 0)) {
        func_020b8c48(sp8 + 0x1C, 1);
        func_020b8bfc(sp8 + 0x1C, 0x19);
        func_020a71f4(sp8 + 0x1C, 0);
    }
    var_r5  = 0;
    temp_r4 = sp8 + 0x30;
    temp_r6 = sp8 + 0x40;
    do {
        if ((func_020a74d8(func_ov093_022212bc(temp_r4, var_r5)) != 0) &&
            (func_020a6f30(func_ov093_022212bc(temp_r4, var_r5)) != 0)) {
            func_020aced0(func_ov093_022212bc(temp_r4, var_r5));
            func_020abcc4((s32) sp18, func_ov093_022212bc(temp_r4, var_r5));
            temp_r7 = func_020a74d8((s32) sp18);
            func_02016c74((s32) sp18);
            if (temp_r7 != 0) {
                func_020ad0d0(func_ov093_022212bc(temp_r4, var_r5), 1, 0, 1);
            }
            func_020a6b2c((s32) sp10, func_ov093_022212bc(temp_r4, var_r5));
            func_020a7e60((s32) sp2C, (s32) &data_021ec7a8, (s32) sp10, 4, /* extra? */ 1);
            func_020aa8d0(func_ov093_02221528(temp_r6, var_r5), (s32) sp2C);
            func_020aa800((s32) sp2C);
            func_020a6bcc((s32) sp10);
            func_020aa758((s32) sp20, func_ov093_02221528(temp_r6, var_r5));
            func_02001970((s32) spC, 0x800);
            func_020a7f1c((s32) &data_021ec7a8, (s32) sp20, 6, 2, /* extra? */ spC, /* extra? */ 0);
            func_020aa800((s32) sp20);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    func_020af480(sp8, *(PAIR8 *) (&data_ov093_0222a7a8));
}
