/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov054_02223a3c();
void func_020af480();
extern M2C_UNK data_ov054_02228da8;
extern M2C_UNK data_ov054_02229420;

void func_ov054_02223a1c(s32 arg0) {
    func_ov054_02223a3c((s32) &data_ov054_02229420);
    func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228da8));
}
