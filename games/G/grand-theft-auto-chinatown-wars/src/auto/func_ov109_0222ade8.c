/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b4020();
void func_ov109_022256dc();
void func_020af480();
extern M2C_UNK data_ov109_0222f218;

void func_ov109_0222ade8(void *arg0, s32 arg1, s32 arg2) {
    func_020b4020(arg0 + 0x3C, arg1);
    if (arg2 != 0) {
        if (!(8 & M2C_FIELD(arg0, s32 *, 0x98))) {
            func_ov109_022256dc(arg0);
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222f218));
    }
}
