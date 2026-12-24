/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov080_02221ccc();
void func_020b785c();
void func_020abc28();
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov080_022294a8;

void func_ov080_0222757c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020b785c(func_ov080_02221ccc(arg0 + 0x3C, 0), arg1);
    func_020b785c(func_ov080_02221ccc(arg0 + 0x3C, 1), arg2);
    func_020abc28(arg0 + 0x34, arg3);
    func_02016cbc(arg0 + 0xB8, arg4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov080_022294a8));
}
