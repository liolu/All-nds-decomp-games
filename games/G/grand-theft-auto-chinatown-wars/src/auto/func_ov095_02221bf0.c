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
M2C_UNK func_020a6e68();   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020c19dc(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov095_02228fe8;

void func_ov095_02221bf0(s32 arg0) {
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02001c44(sp74);
    func_02001c44(sp68);
    func_02002008(sp14, 5);
    func_02002008(sp18, -3);
    func_02002008(sp1C, 0);
    func_02001c34(sp50, sp1C, sp18, sp14);
    func_020a6e68(sp5C, arg0 + 0x1C, sp50);
    func_02001c54(sp74, sp5C);
    func_02002008(sp8, 0);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001c34(sp38, sp10, spC, sp8);
    func_020a6e68(sp44, arg0 + 0x24, sp38);
    func_02001c54(sp68, sp44);
    func_02001ff8(sp20, sp68);
    func_02001ff8(sp2C, sp74);
    func_020c19dc(&data_021ebfe9, sp2C, sp20);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov095_02228fe8));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
