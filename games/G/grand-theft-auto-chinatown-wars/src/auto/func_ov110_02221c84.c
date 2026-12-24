/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6ac4();                   /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020ad314(); /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b4078();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov110_02220be0();  /* extern */
M2C_UNK func_ov110_02221d0c();                      /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov110_022245e0;

void func_ov110_02221c84(void *arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_ov110_02221d0c();
    func_020a6ac4(sp14);
    func_020b4078(sp1C, &data_021ec67c);
    func_ov110_02220be0(sp28, sp1C);
    func_020ad314(&data_021ec67c, sp28, 0x100000, sp14);
    func_020a6bcc(sp14);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x40), 0x4CB, 7, 1, 0, 1);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov110_022245e0));
    func_020b61e8(&data_021ebfe2, 0xA, spC);
    func_02002a58(spC);
}
