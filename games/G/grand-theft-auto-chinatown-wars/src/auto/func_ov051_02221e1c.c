/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_02221e34();
void func_020af480();
extern M2C_UNK data_ov051_0222e090;

void func_ov051_02221e1c(s32 arg0) {
    func_ov051_02221e34();
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e090));
}
