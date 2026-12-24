/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov048_02227970;

void func_ov048_022257fc(void *arg0, s32 arg1, s32 arg2) {
    func_02016cbc(arg0 + 0x48, arg2);
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov048_02227970));
}
