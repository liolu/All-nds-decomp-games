/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov102_02224e04();
void func_020a841c();
s32 func_020abb00();
void func_020ab69c();
void func_020af480();
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_02228130;

void func_ov102_02225b88(s32 arg0) {
    s8 *here_0;
    s32 sp0[1];

    func_ov102_02224e04(arg0);
    func_020a841c((s32) &data_021ec7a8);
    here_0  = (s8 *) sp0;
    *here_0 = 0;
    if (func_020abb00((s32) here_0, 0x4A) != 0) {
        func_020ab69c((s32) &data_021ebfe3);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov102_02228130));
}
