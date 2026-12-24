/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov058_0222da28;
extern M2C_UNK data_ov058_0222da30;

void func_ov058_02226c84(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x16C) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov058_0222da30));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov058_0222da28));
}
