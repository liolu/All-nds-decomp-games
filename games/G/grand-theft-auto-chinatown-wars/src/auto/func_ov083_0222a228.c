/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cbc();
void func_020af480();
extern M2C_UNK data_ov083_0222d780;

void func_ov083_0222a228(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(arg0, s32 *, 0x384) = arg1;
    func_02016cbc((s32) (arg0 + 0x3D8), arg4);
    func_02016cbc((s32) (arg0 + 0x3E0), arg3);
    func_02016cbc((s32) (arg0 + 0x3E8), arg2);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov083_0222d780));
}
