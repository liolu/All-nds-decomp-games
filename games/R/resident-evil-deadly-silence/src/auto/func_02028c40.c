/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x44];
    s16 h44;
    u8 unk_46[0x4C];
    u8 b92;
    u8 unk_93[0xE9];
    s16 h17C;
    s16 h17E;
    u8 unk_180[0xA];
    s16 h18A;
} Ent;
extern Ent *data_027e000c;
extern s32 data_027e0024;
extern u8 data_02144c34[];
s32 func_020d9650(void);
s32 func_01ffd2c4(void *, s32);
void func_020559cc(Ent *, s32);
void func_020289c4(void);
void func_0202881c(void);
void func_02028418(void);
void func_020285e0(void);
void func_020281c0(void);
void func_02027d80(void);
void func_02027ab8(void);

void func_02028c40(void) {
    data_027e0024 = func_020d9650();
    if ((data_027e0024 >> 1) == 0) {
        data_027e000c->h17E &= 0xFFFE;
        data_027e000c->h17E |= data_027e0024 & 1;
    }
    switch (data_027e000c->b92) {
        case 0:
            func_020289c4();
            break;
        case 1:
            func_020559cc(data_027e000c, 3);
            data_027e000c->h44 += (data_027e000c->h17E & 1) * func_01ffd2c4(data_02144c34, 0x10);
            data_027e000c->h18A = 6;
            func_0202881c();
            break;
        case 2:
            func_02028418();
            break;
        case 3:
            func_020559cc(data_027e000c, 2);
            data_027e000c->h17C = 0x80;
            func_020285e0();
            break;
        case 10:
            func_020281c0();
            break;
        case 12:
            func_02027d80();
            break;
        case 13:
            func_02027ab8();
            break;
    }
}
