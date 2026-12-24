/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov056_02226dac();
void func_ov056_02226c48();
void func_020af480();
extern M2C_UNK data_ov056_0222baa0;

void func_ov056_02227b88(s32 arg0) {
    func_ov056_02226dac(arg0);
    func_ov056_02226c48(arg0 + 0x374);
    M2C_FIELD(arg0, s8 *, 0x370) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222baa0));
}
