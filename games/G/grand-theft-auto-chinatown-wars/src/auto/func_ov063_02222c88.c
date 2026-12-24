/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov063_0222386c();
void func_020af480();
extern M2C_UNK data_ov063_0222f2b0;

void func_ov063_02222c88(s32 arg0) {
    func_ov063_0222386c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov063_0222f2b0));
}
