/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c44();                   /* extern */
M2C_UNK func_02001c54();        /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();               /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf34();                    /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020ad6f0();              /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_020bd448(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov090_02227dc0;

void func_ov090_02225850(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    func_02001c44(sp54);
    func_020bceb8(sp28, &data_021ebfe9, 0xF, 0);
    func_020abc28(arg0 + 0x1C, sp28);
    func_02016c68(sp28);
    func_020abd84(arg0 + 0x1C, arg1, 1);
    func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
    func_020abdb8(arg0 + 0x1C, arg2);
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02002008(sp24, 2);
    func_02001c34(sp3C, sp24, sp20, sp1C);
    func_020a6e68(sp48, arg0 + 0x1C, sp3C);
    func_02001c54(sp54, sp48);
    func_020abf34(arg0 + 0x1C, 0);
    func_02001ff8(sp30, sp54);
    func_020bd448(sp14, &data_021ebfe9, 0xA, sp30, arg3, -1, 0);
    func_020ad684(arg0 + 0x24, sp14);
    func_020a4e24(sp14);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov090_02227dc0));
    func_020ad6f0(arg0 + 0x24, spC);
    func_02002a58(spC);
}
