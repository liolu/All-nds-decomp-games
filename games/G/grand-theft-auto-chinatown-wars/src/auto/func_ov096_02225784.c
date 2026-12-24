/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov096_0222674c();
void func_020af480();
extern M2C_UNK data_ov096_02227e50;

void func_ov096_02225784(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x940) = 1;
    func_ov096_0222674c((s32) arg0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov096_02227e50));
}
