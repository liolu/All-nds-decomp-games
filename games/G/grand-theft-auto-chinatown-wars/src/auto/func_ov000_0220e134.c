/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af480();            /* extern */
extern M2C_UNK data_ov000_02216a0c;

void func_ov000_0220e134(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xB4) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216a0c));
}
