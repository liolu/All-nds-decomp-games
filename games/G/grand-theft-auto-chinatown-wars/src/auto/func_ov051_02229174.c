/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_02228af8();
void func_020af480();
extern M2C_UNK data_ov051_0222e290;

void func_ov051_02229174(s32 arg0) {
    func_ov051_02228af8(arg0);
    M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e290));
}
