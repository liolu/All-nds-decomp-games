/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov070_022257e8();
void func_020af480();
extern M2C_UNK data_ov070_0222f5f8;

void func_ov070_02225a7c(s32 arg0) {
    func_ov070_022257e8(arg0 + 0x1C);
    func_020af480(arg0, *(PAIR8 *) (&data_ov070_0222f5f8));
}
