/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov105_022274e0();
void func_ov105_022273b0();
void func_020af480();
void func_ov105_0222752c();
extern M2C_UNK data_ov105_0222ccb0;

void func_ov105_022274ec(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1890) = (s32) (M2C_FIELD(arg0, s32 *, 0x1890) + 1);
    func_ov105_022273b0(func_ov105_022274e0((s32) (arg0 + 0x265C), 3));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1890) >= 3) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov105_0222ccb0));
    }
    func_ov105_0222752c((s32) arg0);
}
