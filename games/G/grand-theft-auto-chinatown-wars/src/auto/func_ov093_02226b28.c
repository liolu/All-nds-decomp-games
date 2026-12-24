/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a841c();                   /* extern */
M2C_UNK func_020abb44();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020ae118();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_ov093_0222434c();        /* extern */
M2C_UNK func_ov093_022244c4();   /* extern */
M2C_UNK func_ov093_02224e60();        /* extern */
M2C_UNK func_ov093_02226bd4();   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov093_02229844;
extern M2C_UNK data_ov093_0222a250;

void func_ov093_02226b28(void *arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020abb44(&data_021ebfe3, 1);
    func_020ae118(&data_021ec67c);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_020a3818(sp10, &data_ov093_02229844);
    func_ov093_022244c4(arg0 + 0x1C, sp10, 0x5A);
    func_ov093_02224e60(sp8, arg0 + 0xBAC);
    func_ov093_02226bd4(arg0 + 0x228, arg0 + 0x1C, sp8);
    func_020b01b8(sp8);
    M2C_FIELD(arg0, s8 *, 0xBB4)  = 0;
    M2C_FIELD(arg0, s32 *, 0xBB8) = -1;
    func_020a841c(&data_021ec7a8);
    func_ov093_0222434c(&data_ov000_02217fe0, 1);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a250));
    func_020b1c70(sp0, 0xF, 0);
    func_02002a58(sp0);
}
