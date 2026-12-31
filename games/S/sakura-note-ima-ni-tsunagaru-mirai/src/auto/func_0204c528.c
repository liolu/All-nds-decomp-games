/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8(void *arg0, s32 arg1);
void *func_02040d20(u8 *arg0, s32 arg1);
void func_02058f24(void *arg0, s32 arg1, s32 arg2);
extern M2C_UNK data_021c0570;

s32 func_0204c528(void *arg0) {
    s32 t;
    void *obj;
    s32 r4;
    s32 c;

    t = func_0202abf8(arg0, 0);
    obj = func_02040d20(&data_021c0570, t);
    r4 = func_0202abf8(arg0, 1);
    c = func_0202abf8(arg0, 2);
    func_02058f24(obj, (((s32) r4 * 65535) / 360) << 12, c);
    return 1;
}
