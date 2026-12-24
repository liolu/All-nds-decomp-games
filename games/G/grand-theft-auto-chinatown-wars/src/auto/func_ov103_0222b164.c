/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov103_0222e490;

void func_ov103_0222b164(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1E8) = (s32) (M2C_FIELD(arg0, s32 *, 0x1E8) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E8) >= 3) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov103_0222e490));
    }
}
