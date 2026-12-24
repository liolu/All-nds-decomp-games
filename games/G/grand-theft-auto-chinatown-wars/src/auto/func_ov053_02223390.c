/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov053_022233b0();
void func_020af480();
extern M2C_UNK data_ov053_02226740;

void func_ov053_02223390(s32 arg0) {
    func_ov053_022233b0(arg0 + 0x14C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226740));
}
