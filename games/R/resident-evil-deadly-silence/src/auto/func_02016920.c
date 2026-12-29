/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    u8 unk_0e[0x2];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    u8 unk_16[0x4];
    s16 unk_1a;
    u8 unk_1c[0x6];
    s16 unk_22;
    u8 unk_24[0x6];
    s16 unk_2a;
    u8 unk_2c[0x1c];
    s32 unk_48;
} Obj;

M2C_UNK func_0201697c();                            /* extern */
M2C_UNK func_02016a94(void *);                      /* extern */

void func_02016920(Obj *arg0) {
    if ((s32) (arg0->unk_22 + arg0->unk_12) >= 0) {
        arg0->unk_08 = 0;
        arg0->unk_0a = 0;
        arg0->unk_0c = 0;
        arg0->unk_10 = 0;
        arg0->unk_12 = 0;
        arg0->unk_14 = 0;
        arg0->unk_1a = (s16) (0 - (arg0->unk_2a + arg0->unk_48));
        func_0201697c(arg0);
        func_02016a94(arg0);
    }
}
