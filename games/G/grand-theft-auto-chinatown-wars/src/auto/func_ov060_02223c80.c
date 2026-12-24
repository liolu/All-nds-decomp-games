/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov060_02228f10;
extern M2C_UNK data_ov060_02228f18;

void func_ov060_02223c80(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x74) + 1;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_r2;
    if (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0x70)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov060_02228f18));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov060_02228f10));
}
