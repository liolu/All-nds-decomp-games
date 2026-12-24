/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b7d30();
void func_020af480();
extern M2C_UNK data_ov054_02228ed0;

void func_ov054_022271fc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x184) = 1;
    func_020b7d30((s32) (arg0 + 0x15C), 0xA);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov054_02228ed0));
}
