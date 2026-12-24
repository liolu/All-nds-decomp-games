/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov108_0222443c();
void func_020af480();
extern M2C_UNK data_ov108_0222dde0;
extern M2C_UNK data_ov108_0222e660;

void func_ov108_02224b1c(s32 arg0) {
    func_ov108_0222443c((s32) &data_ov108_0222e660);
    func_020af480(arg0, *(PAIR8 *) (&data_ov108_0222dde0));
}
