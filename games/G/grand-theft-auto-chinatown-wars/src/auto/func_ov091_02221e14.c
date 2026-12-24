/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af7f4();
void func_020af480();
extern M2C_UNK data_ov091_02227708;

void func_ov091_02221e14(void *arg0) {
    func_020af7f4((s32) arg0, M2C_FIELD(arg0, s32 *, 0x5C), 0x46);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov091_02227708));
}
