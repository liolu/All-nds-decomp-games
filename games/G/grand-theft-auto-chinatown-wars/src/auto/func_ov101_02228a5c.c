/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov101_0222738c();
void func_ov101_02226fe8();
void func_020af480();
extern M2C_UNK data_ov101_0222c048;

void func_ov101_02228a5c(s32 arg0) {
    func_ov101_0222738c(arg0 + 0x5C, 1);
    func_ov101_02226fe8();
    func_020af480(arg0, *(PAIR8 *) (&data_ov101_0222c048));
}
