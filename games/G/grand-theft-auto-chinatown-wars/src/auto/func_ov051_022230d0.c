/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af7f4();
void func_020af480();
extern M2C_UNK data_ov051_0222e660;

void func_ov051_022230d0(void *arg0) {
    func_020af7f4((s32) arg0, M2C_FIELD(arg0, s32 *, 0x54), 0x46);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov051_0222e660));
}
