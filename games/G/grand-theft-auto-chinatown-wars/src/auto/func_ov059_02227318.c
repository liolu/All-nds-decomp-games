/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020b785c();
s32 func_ov059_0222340c();
void func_020b01d8();
void func_02016cbc();
void func_020c1940();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov059_02229978;
extern M2C_UNK data_ov059_02229ca0;

void func_ov059_02227318(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_02016cf0(arg0, (s32) &data_ov059_02229ca0);
    func_020b785c(arg0 + 0x7B4, arg1);
    func_020b01d8(func_ov059_0222340c(arg0 + 0x2D0, 0), arg2);
    func_020b01d8(func_ov059_0222340c(arg0 + 0x2D0, 1), arg3);
    func_020b01d8(func_ov059_0222340c(arg0 + 0x2D0, 2), arg4);
    func_02016cbc(arg0 + 0x2C8, arg5);
    func_020c1940((s32) &data_021ebfe9, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229978));
}
