/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov084_02225980;
extern M2C_UNK data_ov084_02225dc8;

void func_ov084_02222030(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x68) + M2C_FIELD(arg0, s32 *, 0x6C);
    M2C_FIELD(arg0, s32 *, 0x68) = temp_r1;
    if ((temp_r1 < 0) || (temp_r1 >= 3)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225dc8));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov084_02225980));
}
