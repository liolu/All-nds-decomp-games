/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7cc0();              /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_020be310(); /* extern */
M2C_UNK func_ov014_02222b94();           /* extern */
s32 *func_ov014_02223138();              /* extern */
M2C_UNK func_ov014_02223140();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov014_02227b00;

void func_ov014_02223044(void *arg0) {
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;
    s32 var_r4;

    func_ov014_02222b94(arg0, 0);
    func_020be310(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0xBC), sp2C, sp28, sp24);
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > 0) {
        do {
            func_020be310(&data_021ebfe9, *func_ov014_02223138(arg0 + 0xA8, var_r4), sp2C, sp28, sp24);
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0xC4));
    }
    func_020be310(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0xC0), sp2C, sp28, sp24);
    func_ov014_02223140(arg0 + 0xDC);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020abcc4(sp1C, &data_021ec67c);
    temp_r4 = func_020a74d8(sp1C);
    func_02016c74(sp1C);
    if (temp_r4 != 0) {
        func_020abcc4(sp14, &data_021ec67c);
        func_020b7cc0(sp14, 0xFF);
        func_02016c74(sp14);
        func_020abcc4(spC, &data_021ec67c);
        func_020b8618(spC, 0);
        func_02016c74(spC);
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov014_02227b00));
    func_020b61e8(&data_021ebfe2, 0x5A, sp4);
    func_02002a58(sp4);
}
