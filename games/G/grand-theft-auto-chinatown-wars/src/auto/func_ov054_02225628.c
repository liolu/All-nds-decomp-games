/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov054_02228bc8;
extern M2C_UNK data_ov054_02228bd0;

void func_ov054_02225628(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x184) = (s32) (M2C_FIELD(arg0, s32 *, 0x184) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x184) >= 7) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov054_02228bd0));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov054_02228bc8));
}
