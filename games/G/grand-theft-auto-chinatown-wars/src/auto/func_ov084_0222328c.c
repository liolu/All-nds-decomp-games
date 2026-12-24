/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov084_022232b4();
void func_020af480();
extern M2C_UNK data_ov084_02225d20;

void func_ov084_0222328c(void *arg0) {
    if ((func_ov084_022232b4(arg0 + 0x1C) != 0) && (M2C_FIELD(arg0, u8 *, 0x64) == 0)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225d20));
    }
}
