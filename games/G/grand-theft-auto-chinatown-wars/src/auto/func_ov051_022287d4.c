/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc14();              /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020bcdb4(); /* extern */
M2C_UNK func_ov051_02226e50();                   /* extern */
M2C_UNK func_ov051_02228874(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222d540;
extern M2C_UNK data_ov051_0222df48;

void func_ov051_022287d4(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020bcdb4(sp14, &data_021ebfe9, 6, 8, 0);
    func_020abc28(arg0 + 0x2370, sp14);
    func_02016c68(sp14);
    func_020acb28(arg0 + 0x2370, 0);
    func_020a3818(sp1C, &data_ov051_0222d540);
    func_020abd84(arg0 + 0x2370, sp1C, 1);
    func_020abdb8(arg0 + 0x2370, 0xEB);
    func_ov051_02226e50(arg0 + 0x4D8);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov051_0222df48));
    func_020abc14(sp4, arg0 + 0x2370);
    func_ov051_02228874(arg0 + 0x34C, spC, sp4);
    func_02016c68(sp4);
    func_02002a58(spC);
}
