/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov100_02225750();
void func_ov100_02227004();
void func_020af480();
extern M2C_UNK data_ov100_02228dd8;

void func_ov100_02226fd0(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x20) > 0) {
        do {
            func_ov100_02225750((s32) (arg0 + 0x80), var_r4);
            func_ov100_02227004();
            var_r4 += 1;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov100_02228dd8));
}
