/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov086_02226918();
void func_020a80cc();
s32 func_ov086_02228058();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov086_02229e48;

void func_ov086_02228528(void *arg0) {
    {
        s32 *obj = (s32 *) func_ov086_02226918(arg0 + 0x418, 0);
        (**(M2C_UNK(***)()) obj)(obj);
    }
    func_020a80cc((s32) &data_021ec7a8, 1);
    *(s8 *) func_ov086_02228058(arg0 + 0x44C, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x454)                = (s32) (M2C_FIELD(arg0, s32 *, 0x454) + 1);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov086_02229e48));
}
