/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020aab5c();
void func_020af480();
extern M2C_UNK data_ov095_02228d30;

void func_ov095_02225288(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x1C) + 0x190;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r1;
    if (temp_r1 >= 0x3E8) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x3E8;
    }
    func_020aab5c((s32) (arg0 + 0x24), M2C_FIELD(arg0, s32 *, 0x1C), 0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov095_02228d30));
}
