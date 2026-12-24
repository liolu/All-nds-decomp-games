/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020aabd0();
void func_020af480();
extern M2C_UNK data_ov095_02228d28;

void func_ov095_02225960(s32 arg0) {
    func_020aabd0(arg0 + 0x24);
    func_020af480(arg0, *(PAIR8 *) (&data_ov095_02228d28));
}
