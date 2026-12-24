/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov020_022218c0();
void func_020af480();
extern M2C_UNK data_ov020_02227838;

void func_ov020_022218a0(s32 arg0) {
    if (func_ov020_022218c0(arg0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x68) = 5;
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227838));
    }
}
