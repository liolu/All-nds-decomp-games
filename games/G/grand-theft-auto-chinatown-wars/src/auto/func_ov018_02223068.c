/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a16e8();      /* extern */
s32 func_020a2a14();               /* extern */
M2C_UNK func_020a6d30();       /* extern */
M2C_UNK func_020a7564();           /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020abe58(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020b7cc0();                 /* extern */
M2C_UNK func_ov018_022228f4();           /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov018_022271f0;

void func_ov018_02223068(void *arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;

    func_ov018_022228f4(arg0, 0);
    var_r4 = M2C_FIELD(arg0, s32 *, 0x48) - 1;
    if (var_r4 < 0) {
        var_r4 -= M2C_FIELD(arg0, s32 *, 0x7C);
    }
    func_02001968(sp10, arg0 + 0x80);
    func_020a16e8(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0x78) + (0xC * M2C_FIELD(arg0, s32 *, 0x48)), sp10);
    func_020b7cc0(arg0 + 0x1C, 0xFF);
    func_020a6d30(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x78) + (0xC * var_r4), 0, 0);
    func_02001ff8(sp14, M2C_FIELD(arg0, s32 *, 0x78) + (0xC * M2C_FIELD(arg0, s32 *, 0x48)));
    func_020a7564(arg0 + 0x1C, sp14);
    func_020abcc4(sp8, &data_021ec67c);
    temp_r4 = func_020a2a14(sp8, arg0 + 0x1C);
    func_02016c74(sp8);
    if (temp_r4 != 0) {
        func_020b7848(sp0, arg0 + 0x1C);
        func_020abe58(&data_021ec67c, sp0, 0, 0);
        func_02016c74(sp0);
    }
    func_02016c80(arg0 + 0x9C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov018_022271f0));
}
