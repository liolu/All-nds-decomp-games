/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 pad[0x38];
    s32 count;
} Head;
extern "C" {
void func_020c2480(void *, s32);
void func_020c37e8(void *, s32, s32);
void func_020c38a4(void *, void *, s32);
s32 func_020ba2e4(void);
s32 func_020ba68c(s32, void *, s32, s32);
Head *func_020ba774(s32, s32, s32);
void func_020ba79c(s32, void *);
Head *func_020ba920(s32, s32, void *, s32, s32);
extern Head data_021f90f4;
extern u8 func_020bb194[];
Head *func_020bafac(s32 arg0, s32 arg1, s32 arg2);
}
namespace V {
    extern "C" u8 data_021f90f4[];
}
extern "C" Head *func_020bafac(s32 arg0, s32 arg1, s32 arg2) {
    s32 size;
    Head *h;
    s32 n;
    h = func_020ba774(arg0, arg1, arg2);
    if (h == 0) {
        if (func_020ba68c(arg0, V::data_021f90f4, 0x3C, 0) != 0x3C) {
            return 0;
        }
        n    = data_021f90f4.count * 4;
        size = n * 2;
        if (arg1 == 0) {
            return 0;
        }
        h = func_020ba920(arg1, size + 0x5C, func_020bb194, arg2 == 0 ? 0 : func_020ba2e4(), arg0);
        if (h == 0) {
            return 0;
        }
        {
            s32 r = func_020ba68c(arg0, h, n + 0x3C, 0);
            if (r != n + 0x3C) {
                return 0;
            }
        }
        func_020c38a4((u8 *) h + 0x3C, (u8 *) h + 0x3C + h->count * 4, n);
        func_020c37e8((u8 *) h + 0x3C, 0, n);
        func_020c2480(h, size + 0x3C);
        if (arg2 != 0) {
            func_020ba79c(arg0, h);
        }
    }
    return h;
}
