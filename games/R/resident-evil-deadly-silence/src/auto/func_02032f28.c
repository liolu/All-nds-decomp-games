/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_027e0014;

typedef struct Ent {
    u8 unk_00[0x92];
    u8 b92;
    u8 unk_93[0xEB];
    s16 h17E;
} Ent;
extern Ent *data_027e000c;
extern s32 data_027e0024;
extern s32 data_027e0010;
extern u8 data_02144c34[];
extern void (*data_0211c7c0[])(void);
s32 func_020d9650(void);
s32 func_01ffd2c4(void *, s32);

void func_02032f28(void) {
    data_027e0024 = func_020d9650();
    if ((data_027e0024 >> 1) == 0) {
        data_027e000c->h17E &= 0xFFFE;
        data_027e000c->h17E |= data_027e0024 & 1;
    }
    data_027e0010 = func_01ffd2c4(data_02144c34, 0x100);
    data_027e0014 = func_01ffd2c4(data_02144c34, 0x200);
    data_0211c7c0[data_027e000c->b92]();
}
