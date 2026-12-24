/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov056_02228174();
void func_020af480();
extern M2C_UNK data_ov056_0222b7f0;
extern M2C_UNK data_ov056_0222bad8;

void func_ov056_0222813c(void *arg0) {
    if (func_ov056_02228174() != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x4B2) != 0) {
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov056_0222b7f0));
            return;
        }
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov056_0222bad8));
    }
}
