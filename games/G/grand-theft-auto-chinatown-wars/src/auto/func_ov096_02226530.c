/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a7790();   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov096_02225a30();                      /* extern */
M2C_UNK func_ov096_02225a58();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov096_022278ec;
extern M2C_UNK data_ov096_02227ca8;
extern M2C_UNK data_ov096_02227d68;
extern M2C_UNK data_ov096_02227d70;
extern M2C_UNK data_ov096_02227d78;

void func_ov096_02226530(s32 arg0) {
    s32 sp3C[3];
    s32 sp34[2];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;

    func_ov096_02225a30();
    func_ov096_02225a58(arg0);
    func_020abcc4(sp34, &data_021ec67c);
    temp_r5 = func_020a74d8(sp34);
    func_02016c74(sp34);
    if (temp_r5 != 0) {
        func_020abcc4(sp2C, &data_021ec67c);
        func_020b8618(sp2C, 0);
        func_02016c74(sp2C);
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 1, 1, 1, 1);
        func_020a3818(sp3C, &data_ov096_022278ec);
        func_02001970(sp28, 0x1E000);
        func_020a1694(arg0 + 0x44, sp3C, sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov096_02227d78));
        func_020a7790(&data_021ec67c, arg0 + 0x44, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov096_02227d70));
        func_020ace18(&data_021ec67c, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov096_02227d68));
        func_020a7770(&data_021ec67c, arg0 + 0x988, sp10);
        func_02002a58(sp10);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227ca8));
}
