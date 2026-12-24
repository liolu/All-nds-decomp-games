/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov016_02221d8c();
void func_020af480();
extern M2C_UNK data_ov016_022283c0;
extern M2C_UNK data_ov016_02228acc;

void func_ov016_02224bf0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) >= func_ov016_02221d8c((s32) &data_ov016_02228acc)) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov016_022283c0));
}
