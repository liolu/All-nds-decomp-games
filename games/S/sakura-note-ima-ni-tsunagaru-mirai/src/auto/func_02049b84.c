/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202abf8(void *, s32);
s32 func_02040d20(void *, s32);
void func_020587ec(s32, s32 *, s32 *);
s32 func_0202f650(s32);
s32 func_0200978c(s32, s32);
s32 func_02057bf4(s32);
s32 func_02057e04(s32);
s32 func_02053cc0(s32, s32, s32);
s32 func_02053dc0(s32, s32, s32);
s32 func_02053d48(s32, s32, s32);
void func_0205878c(s32, s32, s32, s32);
void func_01ffebd8(s32);
s32 func_01fff1e0(s32);
extern const s16 data_0208d014[];
extern M2C_UNK data_021c0570;
extern u8 data_021c0648[];
extern s32 data_021c1500;

static inline s32 Abs(s32 v) { return v < 0 ? -v : v; }

static inline s32 FxMul(s32 a, s32 b) { return (a * b) >> 12; }
s32 func_02049b84(void *arg0) {
    s32 x;
    s32 y;
    s32 dy;
    s32 obj;
    s32 tx;
    s32 ty;
    s32 speed;
    s32 id;
    s32 dx;
    s32 i;
    s32 hit;
    s32 type;
    s32 task;

    id = func_0202abf8(arg0, 0);
    obj = func_02040d20(&data_021c0570, func_0202abf8(arg0, 0));
    dx = func_0202abf8(arg0, 1);
    dy = func_0202abf8(arg0, 2);
    speed = func_0202abf8(arg0, 3);

    func_020587ec(obj, &x, &y);
    tx = x + (dx << 12);
    ty = y + (dy << 12);
    task = func_0202f650(*(s32 *) (data_021c0648 + 0x84));
    while (Abs(x - tx) > speed || Abs(y - ty) > speed) {
        i = ((u16) func_0200978c(ty - y, tx - x) >> 4) * 2;
        x += FxMul(data_0208d014[i + 1], speed);
        y += FxMul(data_0208d014[i], speed);
        if (func_02057bf4(obj) == 0) {
            if (x > 0 && y > 0) {
                type = func_02057e04(obj);
                switch (type) {
                case 0:
                case 1:
                    hit = func_02053cc0(data_021c1500, x, y);
                    hit |= func_02053dc0(data_021c1500, x, y);
                    hit |= func_02053d48(data_021c1500, x, y);
                    break;
                }
                if (hit == 0) {
                    func_0205878c(obj, x, y, 0);
                }
            }
        } else {
            hit = 0;
            func_0205878c(obj, x, y, hit);
        }
        if (hit != 0) {
            break;
        }
        func_01ffebd8(*(s32 *) (data_021c0648 + 0x84));
        if (func_01fff1e0(task) != 0) {
            break;
        }
        if (func_02040d20(&data_021c0570, id) == 0) {
            return 1;
        }
    }
    return 1;
}
