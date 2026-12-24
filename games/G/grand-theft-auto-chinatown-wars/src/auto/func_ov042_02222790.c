/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov042_02225e18;
extern M2C_UNK data_ov042_022260b8;

void func_ov042_02222790(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov042_022260b8));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov042_02225e18));
}
