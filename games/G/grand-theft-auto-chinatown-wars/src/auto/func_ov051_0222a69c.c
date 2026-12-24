/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov051_0222dcd8;
extern M2C_UNK data_ov051_0222dce0;

void func_ov051_0222a69c(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x202) = 1;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x232C) > 7) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov051_0222dce0));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov051_0222dcd8));
}
