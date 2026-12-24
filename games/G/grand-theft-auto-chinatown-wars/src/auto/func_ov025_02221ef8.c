/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov025_02222708();
void func_020af480();
extern M2C_UNK data_ov025_022251f8;

void func_ov025_02221ef8(s32 arg0) {
    func_ov025_02222708(arg0, 0x64, 0x19);
    func_020af480(arg0, *(PAIR8 *) (&data_ov025_022251f8));
}
