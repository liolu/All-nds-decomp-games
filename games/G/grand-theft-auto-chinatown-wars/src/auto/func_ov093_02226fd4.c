/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020170a4();
void func_02016cbc();
void func_01fff558();
void func_ov093_022258e8();
void func_02002a58();
extern M2C_UNK data_ov093_0222a050;
extern M2C_UNK data_ov093_0222a0f8;
extern M2C_UNK data_ov093_0222a810;
extern M2C_UNK data_ov093_0222adf8;

void func_ov093_02226fd4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10[2];
    s32 sp8[2];

    func_02016cf0(arg0, &data_ov093_0222a810);
    func_020170a4(1);
    func_02016cbc(arg0 + 0x6C, arg1);
    func_02016cbc(arg0 + 0x74, arg2);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov093_0222a050));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov093_0222a0f8));
    func_ov093_022258e8(&data_ov093_0222adf8, sp10, sp8, 1, 1, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}
