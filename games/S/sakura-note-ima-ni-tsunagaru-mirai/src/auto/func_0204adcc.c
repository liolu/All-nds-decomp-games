/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8(s32 a, s32 b);
void func_02044ea8(void *p);
s32 func_01ffebd8(s32 v);
s32 func_02040d20(void *p, s32 v);
extern s32 data_021b19e0;
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_0204adcc(s32 arg0) {
    void *obj;
    s32 v;

    if (func_0202abf8(arg0, 0) == 0) {
        func_02044ea8(&data_021c0648);
        M2C_FIELD(&data_021c0648, s32 *, 0xE8) = 0;
        v = M2C_FIELD(&data_021c0648, s32 *, 0x84);
        data_021b19e0 = 1;
        func_01ffebd8(v);
    } else {
        obj = (void *) func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
        if (obj != 0) {
            (*(void (**)(void *)) (*(s32 *) obj + 0x20C))(obj);
        }
    }
    return 1;
}
