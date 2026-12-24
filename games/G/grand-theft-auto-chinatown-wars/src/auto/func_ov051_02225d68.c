/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_020af480();
extern M2C_UNK data_ov051_0222e270;
extern M2C_UNK data_ov051_0222e278;

void func_ov051_02225d68(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x1D) = 1;
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e278));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e270));
}
