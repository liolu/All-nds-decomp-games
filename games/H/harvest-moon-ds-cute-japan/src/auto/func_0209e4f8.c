#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
} T;
s32 func_0209e5f8(s32 *, s32 *, s32 *);
extern struct {
    u8 pad_0[0x1];
    T unk_1[1];
} data_02163a88;
extern s32 data_02190e28;
extern s32 data_02190e24;
u8 func_0209e4f8(s32 arg0, ...) {
    if (func_0209e5f8(&arg0, &data_02190e28, &data_02190e24)) {
        return data_02163a88.unk_1[arg0].a;
    }
    return 0;
}
