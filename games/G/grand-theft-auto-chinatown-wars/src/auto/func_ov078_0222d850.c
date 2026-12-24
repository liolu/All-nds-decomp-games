/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020a1674();
void func_020a1664();
void func_020a17e8();
void func_ov078_0222a330();
void func_ov078_0222d8dc();
void func_020b01b8();
void func_01fff558();
void func_ov078_0222d8f4();
void func_02002a58();
extern M2C_UNK data_ov078_02231740;

void func_ov078_0222d850(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020af454(arg0);
    func_020a1674(arg0 + 0x273C, 1);
    func_020a1664(arg0 + 0x273C, 1);
    func_020a17e8(arg0 + 0x273C, 1, 1, 0, 0, 0);
    func_ov078_0222a330(sp18, arg0 + 0x271C);
    func_ov078_0222a330(sp10, arg0 + 0x2724);
    func_ov078_0222d8dc(arg0 + 0x24, sp18, sp10);
    func_020b01b8(sp10);
    func_020b01b8(sp18);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov078_02231740));
    func_ov078_0222d8f4(arg0 + 0x24, sp8);
    func_02002a58(sp8);
}
