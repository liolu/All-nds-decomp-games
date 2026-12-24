/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov063_0222eec8;

void func_ov063_02227a98(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1B8) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1B8) <= 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov063_0222eec8));
    }
}
