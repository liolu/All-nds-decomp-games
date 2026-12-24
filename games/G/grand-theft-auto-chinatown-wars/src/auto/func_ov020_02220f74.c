/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020abf24();
void func_020af480();
extern M2C_UNK data_ov020_022278d8;

void func_ov020_02220f74(void *arg0) {
    if (func_020abf24(arg0 + 0x30) < 0x3C) {
        M2C_FIELD(arg0, s32 *, 0x68) = 2;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov020_022278d8));
    }
}
