/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc28();
void func_020af480();
extern M2C_UNK data_ov108_0222db58;

void func_ov108_0222a1a8(void *arg0, s32 arg1) {
    func_020abc28(arg0 + 0x1C, arg1);
    M2C_FIELD(arg0, s32 *, 0x24) = 1;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov108_0222db58));
}
