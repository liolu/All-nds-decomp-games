/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov056_0222bea8;

void func_ov056_022272c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    func_02016cbc(arg0 + 0x38, arg1);
    func_02016cbc(arg0 + 0x40, arg2);
    func_02016cbc(arg0 + 0x48, arg3);
    func_02016cbc(arg0 + 0x50, arg4);
    func_02016cbc(arg0 + 0x58, arg5);
    func_02016cbc(arg0 + 0x60, arg6);
    func_02016cbc(arg0 + 0x68, arg7);
    func_02016cbc(arg0 + 0x70, arg8);
    func_02016cbc(arg0 + 0x78, arg9);
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222bea8));
}
