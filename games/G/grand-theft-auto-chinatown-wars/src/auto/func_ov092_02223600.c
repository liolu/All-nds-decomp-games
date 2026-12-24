/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b4580();              /* extern */
M2C_UNK func_ov092_02223798(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_ov092_022260e8;
extern M2C_UNK data_ov092_02226468;
extern M2C_UNK data_ov092_02226470;
extern M2C_UNK data_ov092_02226478;
extern M2C_UNK data_ov092_02226480;
extern M2C_UNK data_ov092_02226488;
extern M2C_UNK data_ov092_02226490;
extern M2C_UNK data_ov092_02226498;
extern M2C_UNK data_ov092_022264a0;
extern M2C_UNK data_ov092_022264a8;
extern M2C_UNK data_ov092_022265c0;
extern M2C_UNK data_ov092_022268b8;

void func_ov092_02223600(void *arg0, s32 arg1) {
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

    func_020b4580(&data_021ebfe8, 0);
    func_020170a4(1);
    func_02016cbc(arg0 + 0x38, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov092_022265c0, 0);
    func_020a3a94(sp50, arg0, *(PAIR8 *) (&data_ov092_022260e8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp50);
    func_02002a58(sp50);
    func_020a3a94(sp48, arg0, *(PAIR8 *) (&data_ov092_022264a8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp48);
    func_02002a58(sp48);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov092_022264a0));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 2, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov092_02226498));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 3, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov092_02226490));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 4, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov092_02226488));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 5, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov092_02226480));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov092_02226478));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov092_02226470));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov092_02226468));
    func_ov092_02223798(&data_ov092_022268b8, sp10, sp8, 0, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
