/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov025_02222a98();
void func_020af480();
extern M2C_UNK data_ov025_022251d8;

void func_ov025_02222964(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C) = 0xA;
    func_ov025_02222a98((s32) arg0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov025_022251d8));
}
