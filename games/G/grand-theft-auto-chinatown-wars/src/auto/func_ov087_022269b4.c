/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov087_02226a3c();
s32 func_ov087_02226a08();
void func_020af480();
void func_ov087_02226ce8();
void func_ov087_02226dd4();
void func_ov087_02226f28();
extern M2C_UNK data_ov087_0222bd00;
extern M2C_UNK data_ov087_0222bd08;

void func_ov087_022269b4(s32 arg0) {
    func_ov087_02226a3c(arg0);
    if (func_ov087_02226a08(arg0 + 0x1C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bd08));
        return;
    }
    func_ov087_02226ce8(arg0, 0, func_ov087_02226a08(arg0 + 0x1C) - 1);
    func_ov087_02226dd4(arg0);
    func_ov087_02226f28(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222bd00));
}
