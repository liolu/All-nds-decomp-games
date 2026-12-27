#include "m2c.h"
typedef struct {
    s32 a, b;
} S8;
typedef struct {
    s32 w[8];
} S32;
typedef struct {
    s32 w[7];
} S28;
extern void func_0201bbb8(s32, s32);
extern void func_0201bbf4(s32, s32);
extern void func_0201c538(s32, s32, S8 *);
extern void func_0201cec0(s32, s32, S32 *);
extern void func_0201d05c(s32, s32, S28 *);
extern void func_0201d29c(s32, s32);
void func_0201b87c(s32 arg0, u32 arg1, u8 *arg2) {
    S32 sp24;
    S28 sp8;
    S8 sp0;
    s32 p;
    switch (arg1) {
        case 1:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            func_0201bbf4(p, arg0);
            return;
        case 2:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            sp0 = *(S8 *) (arg2 + 0xC);
            func_0201c538(p, arg0, &sp0);
            return;
        case 3:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            sp24 = *(S32 *) (arg2 + 0xC);
            func_0201cec0(p, arg0, &sp24);
            return;
        case 4:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            sp8 = *(S28 *) (arg2 + 0xC);
            func_0201d05c(p, arg0, &sp8);
            return;
        case 5:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            func_0201d29c(p, arg0);
            return;
        default:
        case 0:
            p = arg0 + 0x61C;
            if (p == 0) {
                return;
            }
            func_0201bbb8(p, arg0);
            return;
    }
}
