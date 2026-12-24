/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov076_02227058;

void func_ov076_02224b4c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE4) != 0) {
        M2C_FIELD(arg0, s8 *, 0xCD) = 0;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov076_02227058));
    }
}
