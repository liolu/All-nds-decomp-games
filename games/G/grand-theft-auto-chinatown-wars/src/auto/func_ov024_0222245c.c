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
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ac5a4();         /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov024_022264c8;
extern M2C_UNK data_ov024_022264d0;

void func_ov024_0222245c(s32 arg0) {
    s32 sp1C[2];
    s32 sp14[2];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];

    func_020ad194(arg0 + 0x1C);
    func_020abcc4(sp1C, &data_021ec67c);
    func_020b400c(sp14, sp1C);
    func_020ac5a4(arg0 + 0x1C, sp14, 0xC3140000);
    func_020a2660(sp14);
    func_02016c74(sp1C);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov024_022264d0));
    func_02001970(sp10, 0xA000);
    func_020a7628(arg0 + 0x1C, &data_021ec67c, sp10, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov024_022264c8));
    func_020ace18(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
