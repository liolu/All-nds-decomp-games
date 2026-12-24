/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov108_0222da08;

void func_ov108_0222876c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2518) = (s32) (M2C_FIELD(arg0, s32 *, 0x2518) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x2518) == 5) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov108_0222da08));
    }
}
