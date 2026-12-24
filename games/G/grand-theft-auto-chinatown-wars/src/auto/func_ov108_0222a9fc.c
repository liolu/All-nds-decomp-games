/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020174f0();
s32 func_020abf08();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov108_0222e170;

void func_ov108_0222a9fc(s32 arg0) {
    if ((func_020174f0(0xB4) != 0) && (func_020abf08((s32) &data_021ec67c) == 1)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222e170));
    }
}
