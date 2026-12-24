/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov087_022258bc();
void func_020af480();
extern M2C_UNK data_ov087_0222c058;
extern M2C_UNK data_ov087_0222c068;

void func_ov087_022259a4(s32 arg0) {
    if (func_ov087_022258bc(arg0) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x74) > 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222c068));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov087_0222c058));
    }
}
