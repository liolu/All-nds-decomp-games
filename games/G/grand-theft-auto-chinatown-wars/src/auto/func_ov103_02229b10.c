/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a1a68();               /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7790(); /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020b7848();           /* extern */
M2C_UNK func_020bf5d8(); /* extern */
M2C_UNK func_ov103_02229fec();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222dc60;
extern M2C_UNK data_ov103_0222e148;
extern M2C_UNK data_ov103_0222e2f8;
extern M2C_UNK data_ov103_0222e300;
extern M2C_UNK data_ov103_0222e308;

void func_ov103_02229b10(void *arg0) {
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    M2C_FIELD(arg0, s8 *, 0x32EC) = 1;
    func_020a8364(&data_021ec7a8, 0x4D2, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov103_0222e148));
    func_020b7848(sp28, arg0 + 0x1B4);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov103_0222e308));
    func_020a3818(sp38, &data_ov103_0222dc60);
    func_020bf5d8(&data_021ebfe9, sp38, sp30, sp28, sp20);
    func_02002a58(sp20);
    func_02016c74(sp28);
    func_02002a58(sp30);
    func_ov103_02229fec(arg0);
    func_020adaa8(&data_021ec67c, 1, 1);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov103_0222e300));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov103_0222e2f8));
    func_020a7790(&data_021ec67c, arg0 + 0x32E4, sp10);
    func_02002a58(sp10);
    func_020a1a68(func_020a1988(0), 1, 0);
}
