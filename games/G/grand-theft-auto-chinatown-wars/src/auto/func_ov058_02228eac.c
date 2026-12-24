/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov058_0222e030;
extern M2C_UNK data_ov058_0222e050;

void func_ov058_02228eac(void *arg0) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x2B14) = (s32) (M2C_FIELD(arg0, s32 *, 0x2B14) + 1);
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x2B14);
    if (temp_r1 == 2) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov058_0222e050));
        return;
    } else if (temp_r1 == 4) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov058_0222e030));
        return;
    }
}
