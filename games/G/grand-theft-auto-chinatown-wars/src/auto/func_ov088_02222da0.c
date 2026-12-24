/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov088_0222ad20;
extern M2C_UNK data_ov088_0222ad28;

void func_ov088_02222da0(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x54) + 1;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r1;
    if (temp_r1 < 6) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov088_0222ad28));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov088_0222ad20));
}
