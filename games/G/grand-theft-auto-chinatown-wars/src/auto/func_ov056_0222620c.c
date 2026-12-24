/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov056_02225a24();                   /* extern */
M2C_UNK func_ov056_02225bac();                   /* extern */
M2C_UNK func_ov056_022260fc();        /* extern */
s32 func_ov056_02226310();                       /* extern */
M2C_UNK func_ov056_02226318();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b8c0;
extern M2C_UNK data_ov056_0222b8c8;
extern M2C_UNK data_ov056_0222b8d0;

void func_ov056_0222620c(s32 arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    if (func_ov056_02226310(arg0 + 0x4C0) != 0) {
        func_ov056_02226318(arg0);
        func_020a854c(&data_021ec7a8, 0x4C5, 0, 0xD2, 0, 1);
        func_020abcc4(sp20, &data_021ec67c);
        temp_r5 = func_020a6c54(sp20, arg0 + 0x267C);
        func_02016c74(sp20);
        if (temp_r5 != 0) {
            func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 1, 1, 1, 1);
            func_ov056_02225a24(arg0);
            func_020b7848(sp18, arg0 + 0x267C);
            func_ov056_022260fc(arg0 + 0x53C, sp18);
            func_02016c74(sp18);
            func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b8d0));
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4CF, 0, 0xD2, 0, 1, 1, 1);
        func_ov056_02225bac(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b8c8));
        return;
    }
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov056_0222b8c0));
    func_020b61e8(&data_021ebfe2, 0xA, sp10);
    func_02002a58(sp10);
}
