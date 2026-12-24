/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov080_02229140;

void func_ov080_0222509c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x8C) == 1) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov080_02229140));
    }
}
