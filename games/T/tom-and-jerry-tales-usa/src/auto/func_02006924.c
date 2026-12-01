#include "m2c.h"

extern void func_02006be8(void *, int, void *);
extern void func_02034354(s32, void *);
extern void func_0204b8f0(void *, void *, void *);
extern u8 data_02086a68;
extern s32 data_02086aa0[][3];

void func_02006924(s32 arg0, int arg1) {
    u8 a[12];
    u8 b[12];
    s16 i;
    func_02006be8(a, arg1, b);
    i = 0;
    if (i >= data_02086a68) {
        return;
    }
    do {
        if (data_02086aa0[arg0][i] != -1) {
            func_02034354(data_02086aa0[arg0][i], a);
            func_0204b8f0(a, b, a);
        }
        i++;
    } while (data_02086a68 > i);
}
