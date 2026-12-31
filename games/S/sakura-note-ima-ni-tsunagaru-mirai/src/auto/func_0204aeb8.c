/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202abf8(s32 a, s32 b);
void *func_020565f4(void *p);
void func_02044ea8(void *p);
void func_0206fe00(void *p, s32 v);
s32 func_01ffebd8(s32 v);
extern s32 data_021b19e0;
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c1518;
extern M2C_UNK data_021c2890;

s32 func_0204aeb8(s32 arg0) {
    s32 sel;
    void *obj;
    s32 v;

    sel = func_0202abf8(arg0, 0);
    obj = func_020565f4(&data_021c1518);
    if (obj != 0) {
        (*(void (**)(void *, s32)) (*(s32 *) obj + 0x29C))(obj, 0);
    }
    func_02044ea8(&data_021c0648);
    data_021b19e0 = 1;
    M2C_FIELD(&data_021c0648, s32 *, 0xE8) = 0;
    func_0206fe00(&data_021c2890, sel);
    v = M2C_FIELD(&data_021c0648, s32 *, 0x84);
    M2C_FIELD(&data_021c1518, s32 *, 0x1C) = (s32) (M2C_FIELD(&data_021c1518, s32 *, 0x1C) & ~2);
    func_01ffebd8(v);
    return 1;
}
