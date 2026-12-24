/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_0222af4c();
void func_020af480();
extern M2C_UNK data_ov051_0222e358;

void func_ov051_0222af2c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1FC) = 1;
    func_ov051_0222af4c((s32) arg0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov051_0222e358));
}
