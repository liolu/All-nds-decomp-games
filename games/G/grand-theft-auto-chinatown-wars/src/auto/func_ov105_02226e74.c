/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a723c();              /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov105_02226928();     /* extern */
M2C_UNK func_ov105_02226aa0();                /* extern */
M2C_UNK func_ov105_02226f3c();       /* extern */
M2C_UNK func_ov105_02226f9c();           /* extern */
M2C_UNK func_ov105_02226fc8(); /* extern */
M2C_UNK func_ov105_02226ffc(); /* extern */
s32 func_ov105_02227078(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov105_0222cd60;

void func_ov105_02226e74(void *arg0, s32 arg1) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    if ((M2C_FIELD(arg0, u8 *, 0x194) == 0) && (M2C_FIELD(arg0, u8 *, 0x198) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x198) = 1U;
        M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
        func_ov105_02226f3c(arg0 + 0xF0, M2C_FIELD(arg0, u8 *, 0x195), 0);
        func_ov105_02226f9c(arg0 + 0xF0, 0);
        func_020b400c(sp14, &data_021ec67c);
        func_ov105_02226fc8(arg0 + 0xF0, sp14, 0);
        func_020a2660(sp14);
        func_02001ff8(sp1C, arg0 + 0xE0);
        func_ov105_02226ffc(arg0 + 0xF0, M2C_FIELD(arg0, s32 *, 0xDC), 1, 0, sp1C);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov105_0222cd60));
        temp_r5 = func_ov105_02227078(arg0 + 0xF0, spC, 1, 0, 1);
        func_02002a58(spC);
        if (temp_r5 != 0) {
            func_ov105_02226928(sp4, arg0 + 0xF0);
            func_020a723c(sp4, 1);
            func_02016c68(sp4);
            func_ov105_02226aa0(arg0);
        }
    }
}
