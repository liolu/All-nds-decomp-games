/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_ov039_02225088();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov039_022272d8;

void func_ov039_02224430(s32 arg0) {
    func_020a8364((s32) &data_021ec7a8, 0x4C0, 0, 0xC8, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_ov039_02225088(arg0);
    M2C_FIELD(arg0, s8 *, 0x709) = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov039_022272d8));
}
