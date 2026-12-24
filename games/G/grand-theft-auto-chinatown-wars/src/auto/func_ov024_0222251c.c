/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ac658(); /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020ace88();                 /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov024_022264b0;
extern M2C_UNK data_ov024_022264b8;

void func_ov024_0222251c(void *arg0) {
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp10, &data_021ec67c);
    temp_r4 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov024_022264b8));
        return;
    }
    func_020aced0(arg0 + 0x1C);
    func_020ace88(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x30));
    func_020b400c(sp8, &data_021ec67c);
    func_02001ff8(sp18, arg0 + 0x38);
    func_020ac658(arg0 + 0x1C, sp8, sp18, 0xC3140000);
    func_020a2660(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_022264b0));
    func_020ace08(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
