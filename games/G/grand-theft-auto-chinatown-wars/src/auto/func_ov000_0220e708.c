/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov000_0220329c();
void func_020c05c0();
void func_020af454();
s32 func_020aa570();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02216d74;
extern M2C_UNK data_ov000_02216d7c;

void func_ov000_0220e708(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_ov000_0220329c(arg0, arg2);
        func_020c05c0((s32) &data_021ebfe9, 2);
        func_020af454(arg0);
        return;
    }
    func_020c05c0((s32) &data_021ebfe9, 0);
    if (func_020aa570(arg0 + 0x50) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216d7c));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216d74));
}
