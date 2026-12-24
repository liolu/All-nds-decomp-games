/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a4e98();
s32 func_ov051_0222698c();
void func_ov051_02229608();
void func_020af480();
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov051_0222de10;

void func_ov051_02229ae4(void *arg0) {
    func_020a4e98((s32) &data_ov000_02217fe0, 0x4C4, 1, 0, /* extra? */ 1);
    M2C_FIELD(arg0, s32 *, 0x2334) = (s32) (func_ov051_0222698c() + 0x3C);
    func_ov051_02229608((s32) arg0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov051_0222de10));
}
