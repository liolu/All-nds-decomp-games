/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_020a2a3c();
s32 func_ov055_0222670c();
M2C_UNK func_ov055_022274d8();
M2C_UNK func_ov055_022276a4();
M2C_UNK func_ov055_0222a990();
M2C_UNK func_ov055_0222a9c0();
extern M2C_UNK data_ov055_0222c7f8;
extern M2C_UNK data_ov055_0222c808;
extern M2C_UNK data_ov055_0222c8b0;
extern M2C_UNK data_ov055_0222c998;
extern M2C_UNK data_ov055_0222cbb8;
extern M2C_UNK data_ov055_0222cbe8;
extern M2C_UNK data_ov055_0222cbf0;
extern M2C_UNK data_ov055_0222cc00;
extern M2C_UNK data_ov055_0222cc28;
void func_ov055_0222a84c(void *arg0) {
    M2C_UNK sp4;
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    void *new_var;
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r4;
    new_var = arg0 + 0x548;
    func_01fff558(sp50, arg0, *((PAIR8 *) (&data_ov055_0222c808)));
    func_01fff558(sp48, arg0, *((PAIR8 *) (&data_ov055_0222cbf0)));
    func_01fff558(sp40, arg0, *((PAIR8 *) (&data_ov055_0222cc00)));
    func_01fff558(sp38, arg0, *((PAIR8 *) (&data_ov055_0222c7f8)));
    func_ov055_0222a990(arg0 + 0x74, sp50, sp48, sp40, sp38);
    func_02002a58(sp38);
    func_02002a58(sp40);
    func_02002a58(sp48);
    func_02002a58(sp50);
    var_r4 = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0xC64)))) > 0) {
        sp4 = arg0;
        do {
            func_01fff558(sp30, arg0, *((PAIR8 *) (&data_ov055_0222cbb8)));
            func_01fff558(sp28, arg0, *((PAIR8 *) (&data_ov055_0222c998)));
            func_ov055_0222a9c0(func_ov055_0222670c(arg0 + 0xE8, var_r4), sp30, sp28);
            func_02002a58(sp28);
            func_02002a58(sp30);
            var_r4 = var_r4 + 1;
        } while (var_r4 < ((s32) (*((s32 *) (((s8 *) arg0) + 0xC64)))));
    }
    func_01fff558(sp20, arg0, *((PAIR8 *) (&data_ov055_0222cbe8)));
    func_020a2a3c(sp18, 0, 0);
    func_ov055_022274d8(arg0 + 0x8E0, sp20, sp18);
    func_02002a58(sp18);
    func_02002a58(sp20);
    func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov055_0222cc28)));
    func_01fff558(sp8, arg0, *((PAIR8 *) (&data_ov055_0222c8b0)));
    func_ov055_022276a4(new_var, sp10, sp8);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
