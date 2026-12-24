/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b4020();
void func_020b01d8();
void func_020af480();
void func_02001c54();
extern M2C_UNK data_ov100_02228f08;

void func_ov100_022259a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020b4020(arg0 + 0x1C, arg2);
    func_020b01d8(arg0 + 0x30, arg1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov100_02228f08));
    M2C_FIELD(arg0, s8 *, 0x64) = 1;
    func_02001c54(arg0 + 0x3C, arg3);
}
