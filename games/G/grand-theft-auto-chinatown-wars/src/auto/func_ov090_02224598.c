/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov090_02222f18();
void func_020af480();
extern M2C_UNK data_ov090_02227b90;

void func_ov090_02224598(s32 arg0) {
    if ((func_ov090_02222f18(arg0) != 0) && (M2C_FIELD(arg0, u8 *, 0xDD) == 0)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov090_02227b90));
    }
}
