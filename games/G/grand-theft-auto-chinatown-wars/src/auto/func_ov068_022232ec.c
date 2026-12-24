/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov068_0222c2a0;

void func_ov068_022232ec(void *arg0) {
    s32 var_r4;
    void *var_r6;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x15C) > 0) {
        var_r6 = arg0;
        do {
            if (M2C_FIELD(var_r6, s32 *, 0x1C) != 3) {
                M2C_FIELD(arg0, s8 *, 0x214) = 1;
                func_020af480((s32) arg0, *(PAIR8 *) (&data_ov068_0222c2a0));
            }
            var_r4 += 1;
            var_r6 += 0x50;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x15C));
    }
}
