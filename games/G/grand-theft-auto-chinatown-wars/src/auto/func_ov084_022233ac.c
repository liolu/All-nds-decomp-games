/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov084_0222330c();
void func_020af480();
extern M2C_UNK data_ov084_02225c00;

void func_ov084_022233ac(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x3B4) = 0;
    func_ov084_0222330c((s32) (arg0 + 0x450), 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225c00));
}
