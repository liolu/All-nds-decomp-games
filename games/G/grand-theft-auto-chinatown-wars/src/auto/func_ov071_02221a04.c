/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad194();
void func_01fff558();
void func_020a3818();
void func_020176d0();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov071_02225c80;
extern M2C_UNK data_ov071_02226ce8;

void func_ov071_02221a04(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_020ad194(&data_021ec67c);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov071_02226ce8));
    func_020a3818(sp10, &data_ov071_02225c80);
    func_020176d0(arg0 + 0x40, sp10, 0, 1, sp8, 1);
    func_02002a58(sp8);
}
