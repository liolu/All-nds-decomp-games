/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov073_0222a2c0(...);
void func_020af480(...);
extern M2C_UNK data_ov073_022308b0;

void func_ov073_0222a790(s32 arg0) {
    func_ov073_0222a2c0(arg0);
    M2C_FIELD(arg0, s8 *, 0x40) = (s8) (1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_022308b0));
}
}
