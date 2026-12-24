/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016f44();                         /* extern */
M2C_UNK func_02017ef8();               /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abe24(); /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8618();              /* extern */
extern M2C_UNK data_02158964;
extern M2C_UNK data_02158984;
extern M2C_UNK data_02158994;
extern M2C_UNK data_021ec67c;

void func_02017e40(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    func_02016f44(arg0 + 0x68);
    func_020ad194(&data_021ec67c);
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        func_020b8618(sp10, 1);
        func_02016c74(sp10);
        func_020a6cf8(sp20, &data_021ec67c);
        func_020abe24(&data_021ec67c, sp20, 1, 0);
    }
    func_02017ef8(arg0, 0, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_02158964));
    func_020a75c0(&data_021ec67c, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_02158994));
    func_020adc10(&data_021ec67c, sp0);
    func_02002a58(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_02158984));
}
