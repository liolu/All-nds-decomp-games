#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
} T;
s32 func_0209a128(s32 *, s32 *, s32 *);
extern struct {
    u8 pad_0[0x1];
    T unk_1[1];
} data_0215a428;
extern s32 data_02187930;
extern s32 data_0218792c;
u8 func_0209a028(s32 arg0, ...) {
    if (func_0209a128(&arg0, &data_02187930, &data_0218792c)) {
        return data_0215a428.unk_1[arg0].a;
    }
    return 0;
}
