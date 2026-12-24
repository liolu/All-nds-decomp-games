/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov075_02226450;
extern M2C_UNK data_ov075_02226458;

void func_ov075_02222ec4(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x44) + 1;
    M2C_FIELD(arg0, s32 *, 0x44) = temp_r1;
    if (temp_r1 == 0x26) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov075_02226458));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov075_02226450));
}
