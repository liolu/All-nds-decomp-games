/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov109_02229158();
s32 func_ov109_0222c30c();
void func_020a80cc();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov109_0222eef8;

void func_ov109_0222c2b4(void *arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        if (*(u8 *) func_ov109_02229158(arg0 + 0x3310, var_r4) == 1) {
            {
                s32 *obj = (s32 *) func_ov109_0222c30c(arg0 + 0x32D4, var_r4);
                (**(M2C_UNK(***)()) obj)(obj);
            }
            func_020a80cc((s32) &data_021ec7a8, 1);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    M2C_FIELD(arg0, s32 *, 0x3314) = 2;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222eef8));
}
