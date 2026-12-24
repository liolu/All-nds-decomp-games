/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov081_02228a50;
extern M2C_UNK data_ov081_02228a58;

void func_ov081_022227cc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov081_02228a58));
        return;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov081_02228a50));
}
