/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct Ent {
    u8 pad0[4];
    void *buf;
    s32 cap;
    u8 pad1[0x18];
    s64 time;
    s32 flag;
} Ent;
typedef struct Root {
    Ent ents[1];
} Root;
typedef struct Root2 {
    u8 pad[0x604];
    void (*cb)(s32, void *, s32);
    s32 on;
} Root2;
extern Ent *data_ov123_020dd520;
u8 func_ov123_020967e0(s32);
void func_02011008(void *, void *, s32);
s64 func_0200fdf8(void);
void func_ov123_020a042c(s32 arg, void *src, s32 size) {
    u8 idx = func_ov123_020967e0(arg);
    Ent *e = &data_ov123_020dd520[idx];
    if (e->buf == 0) {
        return;
    }
    if (e->cap < size) {
        return;
    }
    func_02011008(src, e->buf, size);
    if (((Root2 *) data_ov123_020dd520)->cb != 0) {
        ((Root2 *) data_ov123_020dd520)->cb(idx, e->buf, size);
    }
    if (((Root2 *) data_ov123_020dd520)->on == 0) {
        return;
    }
    if (e->flag == 0) {
        return;
    }
    e->time = func_0200fdf8();
}
