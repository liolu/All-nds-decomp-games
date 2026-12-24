/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02001c54();
void func_020af480();
extern M2C_UNK data_ov089_0222a0f0;

void func_ov089_02226c18(void *arg0, s32 arg1, s32 arg2) {
    func_02001c54(arg0 + 0x24, arg1);
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov089_0222a0f0));
}
