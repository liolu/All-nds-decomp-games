/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_ov077_02223570();
extern M2C_UNK data_ov077_02227050;

void func_ov077_02223540(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov077_02227050));
        return;
    }
    func_ov077_02223570((s32) arg0);
}
