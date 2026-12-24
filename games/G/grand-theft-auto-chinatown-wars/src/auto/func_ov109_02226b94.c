/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ac0cc();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov109_0222efe0;
extern M2C_UNK data_ov109_0222efe8;

void func_ov109_02226b94(s32 arg0) {
    if (func_020ac0cc((s32) &data_021ec67c, 0xC) > 4) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222efe8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222efe0));
}
