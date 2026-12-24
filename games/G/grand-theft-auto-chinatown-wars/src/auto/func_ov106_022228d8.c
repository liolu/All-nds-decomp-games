/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov106_02225ec0;
extern M2C_UNK data_ov106_02226508;
extern M2C_UNK data_ov106_02226510;
extern M2C_UNK data_ov106_02226518;

void func_ov106_022228d8(void *arg0) {
    s32 temp_r1;

    temp_r1 = *((M2C_UNK *) ((s8 *) &data_ov106_02225ec0 + (M2C_FIELD(arg0, s32 *, 0x24) * 4)));
    if (temp_r1 == 2) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov106_02226518));
        return;
    }
    if (temp_r1 == 1) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) < (s32) M2C_FIELD(arg0, s32 *, 0x2C)) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov106_02226510));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov106_02226508));
}
