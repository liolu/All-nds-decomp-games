/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov013_02222c6c();
void func_020af480();
extern M2C_UNK data_ov013_02228e58;

void func_ov013_022235b8(void *arg0) {
    if (func_ov013_02222c6c(arg0 + 0x50) != 0) {
        M2C_FIELD(arg0, s32 *, 0x2114) = func_ov013_02222c6c(arg0 + 0x50);
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov013_02228e58));
}
