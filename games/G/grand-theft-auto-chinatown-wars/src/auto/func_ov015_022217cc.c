/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_020a8444();
M2C_UNK func_020a8454();
s32 func_020a84c4();
s32 func_020aac74();
M2C_UNK func_020aadbc();
M2C_UNK func_020b61e8();
M2C_UNK func_ov015_02220d24();
M2C_UNK func_ov015_022218a8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov015_02226a78;
extern M2C_UNK data_ov015_02226a80;
void func_ov015_022217cc(s32 arg0) {
    s32 sp18[2];
    int new_var;
    s32 sp10[2];
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov015_02220d24(arg0 + 0x84);
    func_ov015_02220d24(arg0 + 0x11C);
    func_ov015_02220d24(arg0 + 0xD0);
    func_ov015_02220d24(arg0 + 0x38);
    func_ov015_022218a8(arg0 + 0x84, 0xF, 0x4EE, 0x2D, -1, 0, 0x2FF, 1);
    new_var = (func_020a84c4(&data_021ec7a8, 1, 0x4EE) * 8) + 0x2F;
    func_ov015_022218a8(arg0 + 0x38, 0x23, 0x4D5, new_var, -1, 0, 0x2FF, 0);
    func_01fff558(sp18, arg0, *((PAIR8 *) (&data_ov015_02226a80)));
    func_020aadbc(func_020aac74(0), 0x26, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *((PAIR8 *) (&data_ov015_02226a78)));
    func_020b61e8(&data_021ebfe2, 0xF, sp10);
    func_02002a58(sp10);
}
