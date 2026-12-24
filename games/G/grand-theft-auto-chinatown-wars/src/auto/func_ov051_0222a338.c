/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov051_02225808();
void func_020af480();
extern M2C_UNK data_ov051_0222e0f8;

void func_ov051_0222a338(void *arg0) {
    if (func_ov051_02225808(arg0 + 0x42C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x232C) = (s32) (M2C_FIELD(arg0, s32 *, 0x232C) + 1);
        if (((s32) M2C_FIELD(arg0, s32 *, 0x232C) > 5) && (M2C_FIELD(arg0, u8 *, 0x202) != 0)) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov051_0222e0f8));
        }
    }
}
