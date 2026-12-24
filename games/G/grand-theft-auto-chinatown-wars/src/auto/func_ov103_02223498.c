/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov103_0222407c();
void func_020af480();
extern M2C_UNK data_ov103_0222e808;

void func_ov103_02223498(s32 arg0) {
    func_ov103_0222407c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e808));
}
