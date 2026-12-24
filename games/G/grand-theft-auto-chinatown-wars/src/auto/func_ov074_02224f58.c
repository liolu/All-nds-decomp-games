/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b7b9c();
void func_020af480();
extern M2C_UNK data_ov074_0222eb60;

void func_ov074_02224f58(s32 arg0) {
    func_020b7b9c(arg0 + 0x54, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov074_0222eb60));
}
