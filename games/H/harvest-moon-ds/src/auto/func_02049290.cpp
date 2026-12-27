/* compiler: 2.0/base */
#include "m2c.h"
struct E {
    s16 id;
    s8 a, b;
    void set(const E &o) {
        id = o.id;
        a  = o.a;
        b  = o.b;
    }
    E &operator=(const E &o) {
        set(o);
        return *this;
    }
};
static inline s32 count(const s32 *keys) {
    s32 m = 0;
    for (s32 k = 0; k < 9; k++) {
        if (keys[k] < 0) {
            break;
        }
        m++;
    }
    return m;
}
extern "C" s32 func_02049290(void *self, E *out, E *in, s32 n, s32 *keys) {
    s32 m = 0;
    for (s32 k = 0; k < 9; k++) {
        if (keys[k] < 0) {
            break;
        }
        m++;
    }
    s32 cnt;
    for (s32 i = 0; i < m; i++) {
        s32 found = 0;
        for (s32 j = 0; j < n; j++) {
            if (keys[i] == in[j].id) {
                found = 1;
                break;
            }
        }
        if (!found) {
            return -1;
        }
    }
    E tmp[8];
    cnt = 0;
    for (s32 j = 0; j < n; j++) {
        s32 found = 0;
        for (s32 i = 0; i < m; i++) {
            if (in[j].id == keys[i]) {
                found = 1;
                break;
            }
        }
        if (!found) {
            tmp[cnt++] = in[j];
        }
    }
    for (s32 i = 0; i < cnt; i++) {
        out[i].set(tmp[i]);
    }
    return cnt;
}
