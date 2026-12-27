/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 pad[0x38];
    s32 count;
} Head;
extern "C" {
void func_02005a60(void *, s32);
void func_02007234(void *, s32, s32);
void func_020072f0(void *, void *, s32);
s32 func_0202a868(void);
s32 func_0202aaf8(s32, void *, s32, s32);
Head *func_0202abc0(s32, s32, s32);
void func_0202abe8(s32, void *);
Head *func_0202ad6c(s32, s32, void *, s32, s32);
extern Head data_020b26b4;
extern u8 func_0202b7e8[];
Head *func_0202b600(s32 arg0, s32 arg1, s32 arg2);
}
namespace V {
    extern "C" u8 data_020b26b4[];
}
extern "C" Head *func_0202b600(s32 arg0, s32 arg1, s32 arg2) {
    s32 size;
    Head *h;
    s32 n;
    h = func_0202abc0(arg0, arg1, arg2);
    if (h == 0) {
        if (func_0202aaf8(arg0, V::data_020b26b4, 0x3C, 0) != 0x3C) {
            return 0;
        }
        n    = data_020b26b4.count * 4;
        size = n * 2;
        if (arg1 == 0) {
            return 0;
        }
        h = func_0202ad6c(arg1, size + 0x5C, func_0202b7e8, arg2 == 0 ? 0 : func_0202a868(), arg0);
        if (h == 0) {
            return 0;
        }
        {
            s32 r = func_0202aaf8(arg0, h, n + 0x3C, 0);
            if (r != n + 0x3C) {
                return 0;
            }
        }
        func_020072f0((u8 *) h + 0x3C, (u8 *) h + 0x3C + h->count * 4, n);
        func_02007234((u8 *) h + 0x3C, 0, n);
        func_02005a60(h, size + 0x3C);
        if (arg2 != 0) {
            func_0202abe8(arg0, h);
        }
    }
    return h;
}
