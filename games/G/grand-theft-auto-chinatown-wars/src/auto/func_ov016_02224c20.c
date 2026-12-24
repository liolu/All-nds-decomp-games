/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov016_02221d8c();
void func_020af480();
extern M2C_UNK data_ov016_022283b8;
extern M2C_UNK data_ov016_02228acc;

void func_ov016_02224c20(void *arg0) {
    s32 temp_r0;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x4C) - 1;
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r0;
    if (temp_r0 < 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (func_ov016_02221d8c((s32) &data_ov016_02228acc) - 1);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov016_022283b8));
}
