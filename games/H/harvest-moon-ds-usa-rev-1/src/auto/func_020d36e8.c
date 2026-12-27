#include "m2c.h"
typedef struct {
    u32 a : 3;
    u32 rest : 29;
    u8 pad[2];
    u8 f0 : 1;
    u8 f1 : 1;
    u8 fr : 6;
    u8 pad2[9];
    u8 g0 : 1;
    u8 g1 : 1;
    u8 gr : 6;
    u8 pad3[7];
} E;
s32 func_020bb170(void);
extern s8 *data_021cba20;
s32 func_020d36e8(s32 arg0) {
    E *e;
    u32 a;
    if (arg0 == func_020bb170()) {
        return 0;
    }
    e = &((E *) (data_021cba20 + 0x5EAC))[arg0 - 0x37];
    a = e->a;
    if (a == 0) {
        return 0;
    }
    if (!e->f0) {
        return 1;
    }
    if (a - 1 <= 1 && !e->g1) {
        return 2;
    }
    if (!e->f1) {
        return 3;
    }
    return 0;
}
