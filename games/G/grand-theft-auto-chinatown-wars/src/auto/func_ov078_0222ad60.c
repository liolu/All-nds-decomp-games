/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov078_022311f0;
extern M2C_UNK data_ov078_022311f8;

void func_ov078_0222ad60(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x2710) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x2711) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov078_022311f8));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov078_022311f0));
}
