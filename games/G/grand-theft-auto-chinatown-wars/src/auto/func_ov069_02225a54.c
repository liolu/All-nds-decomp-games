/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a1644();                 /* extern */
M2C_UNK func_020a1650();           /* extern */
M2C_UNK func_020a17c8();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020abd84();      /* extern */
M2C_UNK func_020abffc();       /* extern */
M2C_UNK func_020ac2f0();                 /* extern */
M2C_UNK func_020aced0();                      /* extern */
M2C_UNK func_020ad47c();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov069_022271ec;
extern M2C_UNK data_ov069_02227978;

void func_ov069_02225a54(void *arg0, s32 arg1, s32 arg2) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    func_020a1644(arg0 + 0x1C, arg2);
    func_020bceb8(sp8, &data_021ebfe9, 0xA, 0);
    func_020abc28(arg0 + 0x28, sp8);
    func_02016c68(sp8);
    func_020a3818(sp10, (M2C_UNK *) ((s8 *) &data_ov069_022271ec + (0xC * M2C_FIELD(arg0, s32 *, 0x24))));
    func_020abd84(arg0 + 0x28, sp10, 1);
    func_020abffc(arg0 + 0x28, 5, -1, 0);
    func_020ac2f0(arg0 + 0x28, 0xE39);
    func_020a723c(arg0 + 0x28, 1);
    func_020a1650(sp0, arg0 + 0x1C);
    func_020ad47c(arg0 + 0x28, sp0);
    func_020a17c8(sp0);
    func_020aced0(arg0 + 0x28);
    func_020af480(arg0, *(PAIR8 *) (&data_ov069_02227978));
}
