/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov108_02228fd8();
void func_020af480();
extern M2C_UNK data_ov108_0222d9c8;

void func_ov108_022291a4(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0xC88) = (s32) (M2C_FIELD(arg0, s32 *, 0xC88) + 1);
    temp_r1                       = M2C_FIELD(arg0, s32 *, 0xC88);
    if (temp_r1 == 5) {
        func_ov108_02228fd8((s32) arg0);
        return;
    } else if (temp_r1 == 3) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov108_0222d9c8));
        return;
    }
}
