/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a2e2c();
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov055_0222cdf0;

void func_ov055_02228178(s32 arg0, s32 arg1) {
    func_020a2e2c(1, 0);
    func_02016cbc(arg0 + 0x88, arg1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov055_0222cdf0));
}
