/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0202abf8(void *, s32);
void *func_02040d20(void *, s32);
void func_020587ec(void *, s32 *, s32 *);
void *func_0202f650(void *);
s32 func_0200978c(s32, s32);
void func_0205878c(void *, s32, s32, s32);
void func_01ffebd8(void *);
s32 func_01fff1e0(void *);
extern const s16 data_0208d014[];
extern M2C_UNK data_021c0570;

typedef struct {
    u8 unk_0[0x84];
    void *handle;
} Sys;

extern Sys data_021c0648;

static inline s32 Abs(s32 x) {
    return x >= 0 ? x : -x;
}

static inline s16 SinT(s32 i) {
    return data_0208d014[i];
}

s32 func_020499fc(void *script) {
    s32 id = func_0202abf8(script, 0);
    void *obj = func_02040d20(&data_021c0570, id);
    s32 tx = func_0202abf8(script, 1) << 12;
    s32 ty = func_0202abf8(script, 2) << 12;
    s32 speed = func_0202abf8(script, 3);
    s32 x;
    s32 y;
    s32 done;
    void *h;

    func_020587ec(obj, &x, &y);
    h = func_0202f650(data_021c0648.handle);
    done = 0;
    while (Abs(x - tx) > speed || Abs(y - ty) > speed) {
        u16 angle;
        s16 c;
        s16 s;

        done = 1;
        angle = func_0200978c(ty - y, tx - x);
        c = SinT((angle >> 4) * 2 + 1);
        s = SinT((angle >> 4) * 2);
        x += (c * speed) >> 12;
        y += (s * speed) >> 12;
        func_0205878c(obj, x, y, 0);
        func_01ffebd8(data_021c0648.handle);
        if (func_01fff1e0(h) != 0) {
            break;
        }
        if (func_02040d20(&data_021c0570, id) == 0) {
            return done;
        }
        done = 0;
    }
    if (done == 0) {
        func_0205878c(obj, tx, ty, 0);
        func_01ffebd8(data_021c0648.handle);
    }
    return 1;
}
