/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov049_02222410;

void func_ov049_022218a0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x25C) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov049_02222410));
    }
}
