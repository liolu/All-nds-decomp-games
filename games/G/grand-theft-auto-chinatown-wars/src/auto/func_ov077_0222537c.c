/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov077_02227170;

void func_ov077_0222537c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02016cbc(arg0 + 0x38, arg1);
    func_02016cbc(arg0 + 0x48, arg2);
    func_02016cbc(arg0 + 0x40, arg3);
    func_020af480(arg0, *(PAIR8 *) (&data_ov077_02227170));
}
