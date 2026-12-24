/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov102_022220b0();
void func_020abc28();
void func_020b785c();
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov102_02228208;

void func_ov102_02225b20(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_020abc28(func_ov102_022220b0(arg0 + 0x48, 0), arg1);
    func_020abc28(func_ov102_022220b0(arg0 + 0x48, 1), arg2);
    func_020b785c(arg0 + 0x58, arg3);
    func_02016cbc(arg0 + 0x38, arg4);
    func_02016cbc(arg0 + 0x40, arg5);
    func_020af480(arg0, *(PAIR8 *) (&data_ov102_02228208));
}
