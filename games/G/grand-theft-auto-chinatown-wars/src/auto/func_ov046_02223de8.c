/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2b10();                       /* extern */
M2C_UNK func_020a80f8();                   /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov046_02222b0c();                   /* extern */
M2C_UNK func_ov046_02223e94(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov046_02225d50;
extern M2C_UNK data_ov046_02225d60;

void func_ov046_02223de8(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    func_020a80f8(&data_021ec7a8);
    func_ov046_02222b0c(arg0 + 0x274);
    func_020abcc4(sp24, &data_021ec67c);
    temp_r5 = func_020a2b10(sp24);
    func_02016c74(sp24);
    if (temp_r5 != 0) {
        func_020abcc4(sp1C, &data_021ec67c);
        func_020b8618(sp1C, 1);
        func_02016c74(sp1C);
    }
    func_020af454(arg0);
    func_020abc14(sp14, arg0 + 0x2DC);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov046_02225d60));
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov046_02225d50));
    func_ov046_02223e94(arg0 + 0x80, M2C_FIELD(arg0, s32 *, 0xEC), sp14, spC, sp4);
    func_02002a58(sp4);
    func_02002a58(spC);
    func_02016c68(sp14);
}
