/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov063_0222f328;

void func_ov063_02225f04(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
    if ((arg2 != 0) && (M2C_FIELD(arg0, u8 *, 0x98) != 0)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov063_0222f328));
    }
}
