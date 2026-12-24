/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov098_0222e730;

void func_ov098_0222784c(void *arg0) {
    func_020a854c((s32) &data_021ec7a8, 0x4CE, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
    M2C_FIELD(arg0, s8 *, 0x1BE8)  = 1;
    M2C_FIELD(arg0, s8 *, 0x1BEB)  = 1;
    M2C_FIELD(arg0, s32 *, 0x1BE4) = 0xA;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov098_0222e730));
}
