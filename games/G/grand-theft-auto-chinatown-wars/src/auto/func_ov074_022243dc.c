/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_020b8618();
void func_020af454();
void func_02016c80();
extern M2C_UNK data_ov074_0222ec58;

void func_ov074_022243dc(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x2C) + 1;
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r1;
    if (temp_r1 < 8) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov074_0222ec58));
    } else {
        func_020b8618((s32) (arg0 + 0x1C), 0);
        func_020af454((s32) arg0);
    }
    func_02016c80((s32) (arg0 + 0x48));
}
