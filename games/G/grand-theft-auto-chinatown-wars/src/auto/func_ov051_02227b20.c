/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001c54();                 /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1650();           /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020a71f4();                 /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020abf54();                 /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020ac40c();                 /* extern */
M2C_UNK func_020acb28();                 /* extern */
M2C_UNK func_020ad208();                 /* extern */
M2C_UNK func_020ad47c();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
M2C_UNK func_ov051_02222260(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov051_0222d7bc;
extern M2C_UNK data_ov051_0222d7d4;
extern M2C_UNK data_ov051_0222e0d0;

void func_ov051_02227b20(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, M2C_UNK *arg5) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_02001c54(arg0 + 0x60);
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    func_02001c54(arg0 + 0x78, arg3);
    func_02001c54(arg0 + 0x6C, arg4);
    func_020abc28(arg0 + 0x58, arg5);
    func_020bceb8(sp8, &data_021ebfe9, 8, 0);
    func_020abc28(arg0 + 0x50, sp8);
    func_02016c68(sp8);
    func_020acb28(arg0 + 0x50, 1);
    func_020abd84(arg0 + 0x50, arg0 + 0x60, 1);
    func_020abdb8(arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x30));
    func_020a719c(arg0 + 0x50, 0);
    func_020a723c(arg0 + 0x50, 1);
    func_020abf54(arg0 + 0x50, 0xB4);
    func_020ac40c(arg0 + 0x50, 0);
    func_020ac2f0(arg0 + 0x50, 0xE39);
    func_020ad208(arg0 + 0x50, 0x64);
    func_020a71f4(arg0 + 0x50, 0);
    func_020abffc(arg0 + 0x50, 2, -1, 0);
    func_020a3818(sp10, &data_ov051_0222d7d4);
    func_020a3818(sp1C, &data_ov051_0222d7bc);
    func_ov051_02222260(arg0 + 0x24, sp1C, sp10);
    func_020a1650(sp0, arg0 + 0x24);
    func_020ad47c(arg0 + 0x50, sp0);
    func_020a17c8(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e0d0));
}
