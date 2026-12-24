/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020b01d8();
void func_02001c54();
void func_020af480();
extern M2C_UNK data_ov107_0222c708;

void func_ov107_02229b14(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_020b01d8(arg0 + 0x8C, arg1);
    func_02001c54(arg0 + 0x94, arg2);
    M2C_FIELD(arg0, s32 *, 0xA0) = arg3;
    func_02001c54((s32) (arg0 + 0xA4), arg4);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov107_0222c708));
}
