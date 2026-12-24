/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov018_022218a0();
void func_020af480();
extern M2C_UNK data_ov018_022270d0;
extern M2C_UNK data_ov018_0222772c;

void func_ov018_02224704(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) >= func_ov018_022218a0((s32) &data_ov018_0222772c)) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov018_022270d0));
}
