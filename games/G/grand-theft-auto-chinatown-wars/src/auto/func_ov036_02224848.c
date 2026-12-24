/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020abc14();
void func_ov036_02224780();
void func_02016c68();
void func_ov036_022248b4();
s32 func_ov036_02224510();
void func_ov036_022248bc();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov036_02227ad8;

void func_ov036_02224848(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0[2];

    func_020abc14((s32) sp0, (s32) ((M2C_UNK *) ((s8 *) &data_021ec67c + (arg3 * 8))));
    func_ov036_02224780(arg0 + 0x1C, arg1, (s32) sp0);
    func_02016c68((s32) sp0);
    func_ov036_022248b4(arg0 + 0x1C, 1);
    M2C_FIELD(arg0, s32 *, 0xA8) = arg3;
    M2C_FIELD(arg0, s8 *, 0xB4)  = 0;
    if (arg2 != 0) {
        func_ov036_022248bc(arg1, func_ov036_02224510((s32) (arg0 + 0x1C)));
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov036_02227ad8));
}
