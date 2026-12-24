/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov095_02225d90();
void func_020b4478();
void func_020ac32c();
void func_020af480();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228b90;

void func_ov095_02226e34(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x55) != 0) {
        func_ov095_02225d90((s32) (arg0 + 0x1C), 1);
    }
    func_020b4478((s32) &data_021ebfe8, 1);
    func_020ac32c((s32) &data_021ec67c, 1, 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov095_02228b90));
}
