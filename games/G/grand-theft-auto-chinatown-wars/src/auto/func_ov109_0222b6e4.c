/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov109_0222f4c8;

void func_ov109_0222b6e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1B8) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222f4c8));
    }
}
