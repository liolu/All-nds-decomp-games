/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02058f60(void *arg0, s32 arg1, s32 arg2);
s32 func_0202abf8(void *arg0, s32 arg1);
void *func_02040d20(void *arg0, s32 arg1);
extern M2C_UNK data_021c0570;

s32 func_0204c59c(void *arg0) {
    void *obj;
    s32 ratio;
    s32 third;

    obj = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    ratio = func_0202abf8(arg0, 1);
    third = func_0202abf8(arg0, 2);
    ratio = (s32) (ratio * 0xFFFF) / 360;
    func_02058f60(obj, ratio << 12, third);
    return 1;
}
