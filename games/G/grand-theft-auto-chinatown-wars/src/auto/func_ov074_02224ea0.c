/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov074_022253ac();
void func_020af480();
extern M2C_UNK data_ov074_0222eb70;
extern M2C_UNK data_ov074_0222eb78;

void func_ov074_02224ea0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (M2C_FIELD(arg0, s32 *, 0x38) + 1);
    if (func_ov074_022253ac((s32) arg0) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222eb78));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222eb70));
}
