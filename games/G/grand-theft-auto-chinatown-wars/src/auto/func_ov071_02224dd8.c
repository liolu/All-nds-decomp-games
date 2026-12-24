/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8();
void func_020af480();
extern M2C_UNK data_ov071_02226ba8;

void func_ov071_02224dd8(void *arg0, s32 arg1) {
    func_020b01d8(arg0 + 0x58, arg1);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov071_02226ba8));
}
