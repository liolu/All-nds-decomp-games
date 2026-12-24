/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b7be4();
void func_020af480();
extern M2C_UNK data_ov074_0222eac0;

void func_ov074_022256b8(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x51) == 0) && (func_020b7be4((s32) (arg0 + 0x1C)) < (s32) M2C_FIELD(arg0, s32 *, 0x4C))) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222eac0));
    }
}
