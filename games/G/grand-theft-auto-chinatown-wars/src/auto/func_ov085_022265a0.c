/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020a7298();                   /* extern */
M2C_UNK func_020abd84();   /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020b01d8();                 /* extern */
M2C_UNK func_ov085_022259b4(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov085_02229098;
extern M2C_UNK data_ov085_02229c90;
extern M2C_UNK data_ov085_02229c98;
extern M2C_UNK data_ov085_02229ca0;
extern M2C_UNK data_ov085_02229ca8;
extern M2C_UNK data_ov085_02229cb0;
extern M2C_UNK data_ov085_02229cb8;
extern M2C_UNK data_ov085_02229cc0;
extern M2C_UNK data_ov085_02229db8;
extern M2C_UNK data_ov085_0222a1a0;
extern M2C_UNK data_ov085_0222a1c0;
extern M2C_UNK data_ov085_0222a698;

void func_ov085_022265a0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp48[3];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_02016cf0(arg0, &data_ov085_0222a1a0);
    func_02016cbc(arg0 + 0x5C, arg2);
    func_02016cbc(arg0 + 0x64, arg3);
    func_020b01d8(arg0 + 0x44, arg1);
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    func_020a7298(&data_021ec67c);
    func_020a3818(sp48, &data_ov085_02229098);
    func_020abd84(&data_021ec67c, sp48, 1);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov085_0222a1c0, 1);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov085_02229db8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov085_02229cc0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov085_02229cb8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov085_02229cb0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1D, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov085_02229ca8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov085_02229ca0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov085_02229c98));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov085_02229c90));
    func_ov085_022259b4(&data_ov085_0222a698, sp10, sp8, 0, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
