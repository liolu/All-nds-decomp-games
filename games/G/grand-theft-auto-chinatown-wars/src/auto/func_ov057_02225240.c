/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov057_0222a7b0;

void func_ov057_02225240(s32 arg0) {
    func_020a8364((s32) &data_021ec7a8, 0x4D4, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222a7b0));
}
