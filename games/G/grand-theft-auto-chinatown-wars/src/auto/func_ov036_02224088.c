/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a1988();
void func_020a239c();
void func_ov036_02223464();
void func_ov036_022240c0();
void func_020af480();
extern M2C_UNK data_ov036_022278a0;

void func_ov036_02224088(s32 arg0) {
    func_020a239c(func_020a1988(0), 0);
    func_ov036_02223464(arg0 + 0x5A8);
    func_ov036_022240c0(arg0 + 0x464);
    func_020af480(arg0, *(PAIR8 *) (&data_ov036_022278a0));
}
