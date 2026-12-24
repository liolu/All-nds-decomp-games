/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();               /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();           /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a7790(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020adc10();        /* extern */
s32 func_ov016_02227310();                          /* extern */
M2C_UNK func_ov016_0222732c();     /* extern */
M2C_UNK func_ov016_02227338();     /* extern */
M2C_UNK func_ov016_02227344();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov016_022282e0;
extern M2C_UNK data_ov016_02228420;
extern M2C_UNK data_ov016_02228428;
extern M2C_UNK data_ov016_02228430;
extern M2C_UNK data_ov016_02228440;
extern M2C_UNK data_ov016_02228448;
extern M2C_UNK data_ov016_02228450;
extern M2C_UNK data_ov016_02228460;
extern M2C_UNK data_ov016_02228468;
extern M2C_UNK data_ov016_02228470;
extern M2C_UNK data_ov016_02228720;

void func_ov016_02227164(void *arg0) {
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov016_02227310() != 0) {
        if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
            func_01fff558(sp58, arg0, *(PAIR8 *) (&data_ov016_02228470));
            func_020a76a8(arg0 + 0x1C, sp58);
            func_02002a58(sp58);
        }
        func_01fff558(sp50, arg0, *(PAIR8 *) (&data_ov016_02228468));
        func_020a75c0(arg0 + 0x1C, sp50);
        func_02002a58(sp50);
        func_020abcc4(sp48, &data_021ec67c);
        temp_r5 = func_020a6c54(sp48, arg0 + 0x1C);
        func_02016c74(sp48);
        if (temp_r5 != 0) {
            func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov016_02228460));
            func_020ace18(&data_021ec67c, sp40);
            func_02002a58(sp40);
        }
    }
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov016_02228720));
        func_020a75c0(&data_021ec67c, sp38);
        func_02002a58(sp38);
        func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov016_02228450));
        func_020adc10(&data_021ec67c, sp30);
        func_02002a58(sp30);
    }
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov016_02228448));
    func_ov016_0222732c(arg0 + 0x178, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov016_02228440));
    func_ov016_02227338(arg0 + 0x148, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov016_022282e0));
    func_ov016_02227344(arg0 + 0xDC, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov016_02228430));
    func_020a7770(&data_021ec67c, arg0 + 0x6C, sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov016_02228428));
    func_020a7790(&data_021ec67c, arg0 + 0x6C, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov016_02228420));
    func_020a7790(&data_021ec67c, arg0 + 0x64, sp0);
    func_02002a58(sp0);
}
