/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b4020(...);
void func_020af480(...);
extern M2C_UNK data_ov070_0222f320;

void func_ov070_0222cc7c(s32 arg0, s32 arg1) {
    func_020b4020(arg0 + 0x84, arg1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f320));
}
}
