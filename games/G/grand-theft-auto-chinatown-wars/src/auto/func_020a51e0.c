/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a4e98(); /* extern */
M2C_UNK func_020a76a8();        /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();         /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_02161e50;
extern M2C_UNK data_02161ef0;
extern M2C_UNK data_02162440;
extern M2C_UNK data_02162448;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;

void func_020a51e0(void *arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x5FC);
    if (temp_r1 != 0) {
        func_020a4e98(&data_ov000_02217fe0, temp_r1, 1, 0x96, 1);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_02162440));
        func_020aadbc(func_020aac74(0), 0x21, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_02161e50));
        func_020ace18(&data_021ec67c, sp14);
        func_02002a58(sp14);
        func_020abcc4(spC, &data_021ec67c);
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_02162448));
        func_020a76a8(spC, sp4);
        func_02002a58(sp4);
        func_02016c74(spC);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_02161ef0));
}
