#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
    u8 c;
    u8 d;
} T;
s32 func_0209b318(s32 *, s32 *, s32 *);
extern struct {
    u8 pad_0[0x1];
    T unk_1[1];
} data_0215c038;
extern s32 data_02189530;
extern s32 data_0218952c;
u8 func_0209b218(s32 arg0, ...) {
    if (func_0209b318(&arg0, &data_02189530, &data_0218952c)) {
        return data_0215c038.unk_1[arg0].a;
    }
    return 0;
}
