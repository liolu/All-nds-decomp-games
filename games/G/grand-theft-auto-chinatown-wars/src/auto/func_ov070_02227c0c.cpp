/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020ad640(...);
void func_020af480(...);
extern M2C_UNK data_ov070_0222f428;

void func_ov070_02227c0c(s32 arg0) {
    func_020ad640(arg0 + 0x7C, 8);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f428));
}
}
