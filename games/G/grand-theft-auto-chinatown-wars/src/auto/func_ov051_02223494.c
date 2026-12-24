/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov051_022234ac();
void func_020af480();
extern M2C_UNK data_ov051_0222e580;

void func_ov051_02223494(s32 arg0) {
    func_ov051_022234ac(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222e580));
}
