/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a842c();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_022161ac;
extern M2C_UNK data_ov000_02216a5c;

void func_ov000_0220b250(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        func_020a842c((s32) &data_021ec7a8);
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov000_02216a5c));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov000_022161ac));
}
