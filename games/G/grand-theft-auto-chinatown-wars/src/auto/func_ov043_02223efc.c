/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a7514();        /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov043_02227490;
extern M2C_UNK data_ov043_02227498;
extern M2C_UNK data_ov043_02227810;
extern M2C_UNK data_ov043_02227848;

void func_ov043_02223efc(void *arg0) {
    s32 sp24[2];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r0;

    func_020a2e2c(1, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov043_02227848, 0);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C0;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov043_02227810, 0);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C1;
            break;
    }
    func_020a3a94(sp24, arg0, *(PAIR8 *) (&data_ov043_02227498));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp24);
    func_02002a58(sp24);
    func_020a3a94(sp1C, arg0, *(PAIR8 *) (&data_ov043_02227490));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp1C);
    func_02002a58(sp1C);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020a6b2c(sp14, arg0 + 0x3C);
        func_020a7514(&data_021ec67c, sp14);
        func_020a6bcc(sp14);
        func_020a6b2c(spC, &data_021ec67c);
        func_020a7514(arg0 + 0x3C, spC);
        func_020a6bcc(spC);
    }
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x34), 7, 1, 0, 1);
}
