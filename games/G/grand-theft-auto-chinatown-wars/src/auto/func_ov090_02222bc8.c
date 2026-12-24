/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov090_02227bf8;
extern M2C_UNK data_ov090_02227c00;

void func_ov090_02222bc8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x14D) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov090_02227c00));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov090_02227bf8));
}
