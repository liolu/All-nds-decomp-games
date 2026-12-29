/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x91];
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0xED];
    s16 h184;
} Ent;
typedef struct {
    u8 unk_00[4];
    u8 active;
} Demo;
typedef struct {
    u8 unk_00[0x26];
    u8 mode;
} Input;
extern Ent *data_027e000c;
extern Demo data_0213ad48;
extern Input data_0213af7c;
void func_020b3864(Ent *);
void func_020559cc(Ent *, s32);
void func_020267fc(void);
void func_02027060(void);
void func_02027554(void);

void func_02028d90(void) {
    if (data_027e000c->b91 == 0) {
        data_027e000c->b92 = data_027e000c->b96 >> 3;
        data_027e000c->b91 = 1;
        if (data_027e000c->h184 != 0) {
            data_027e000c->b92 = data_027e000c->h184;
            data_027e000c->b93 = 3;
        }
        if (data_0213ad48.active != 0) {
            func_020b3864(data_027e000c);
        }
    }
    switch (data_027e000c->b92) {
        case 1:
        case 2:
            data_027e000c->h184 = 1;
            func_020267fc();
            break;
        case 6:
        case 8:
        case 9:
            data_027e000c->h184 = 6;
            func_02027060();
            break;
        default:
            func_020559cc(data_027e000c, 1);
            func_02027554();
            break;
    }
    if (data_0213ad48.active != 0) {
        data_0213af7c.mode = 0;
    }
}
