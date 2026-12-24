/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020b01d8();
void func_020af480();
extern M2C_UNK data_ov095_02228e30;

void func_ov095_022274a0(s32 arg0, s32 arg1, s32 arg2) {
    func_02016cbc(arg0 + 0x50, arg2);
    func_020b01d8(arg0 + 0x58, arg1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228e30));
}
