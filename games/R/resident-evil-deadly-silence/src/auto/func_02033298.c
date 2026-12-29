/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xB];
    u8 bB;
    void *pC;
    u8 unk_10[0x20];
    s32 w30;
    s32 w34;
    s32 w38;
    s16 h3C;
    u8 unk_3e[0x52];
    u8 b90;
    u8 unk_91[0x1];
    u8 b92;
    u8 unk_93[0xED];
    s16 h180;
    u8 unk_182[0x8];
    s16 h18A;
    u8 unk_18c[0xC];
    u16 u198;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    u8 unk_00[0xA];
    u16 angle;
} Info;
typedef struct {
    u8 unk_00[0x7B0];
    s32 room;
} Work;
extern Work data_0214bcc0;
extern void (*data_0211c7b0[])(void);
extern u8 data_02144c04[];
extern u16 data_0213ad98;
s32 func_0205587c(Ent *);
void func_020a3084(Ent *);
s32 func_01ffabf8(void *, Ent *);
void func_01ffd5dc(void);
s32 func_01ffbe38(void *, s32);
s32 func_0200ea0c(void *, s32, s32);

void func_02033298(void) {
    if (func_0205587c(data_027e000c) != 0) {
        data_0211c7b0[data_027e000c->b90]();
        if (data_027e000c->w34 != 0 && data_027e000c->b92 != 0 && data_027e000c->b92 != 6) {
            func_020a3084(data_027e000c);
            data_027e000c->h180 = func_01ffabf8(data_02144c04, data_027e000c);
            func_01ffd5dc();
            data_027e000c->h18A = func_01ffbe38(&data_027e000c->w30, ((Info *) data_027e000c->pC)->angle);
            if (data_0213ad98 == 0xD03 && data_027e000c->w38 < 0x1600 && data_027e000c->w30 < 0x6200) {
                data_027e000c->w30 = 0x6200;
                data_027e000c->h3C = 0x6200;
            }
        }
    }
    if (data_027e000c->u198 == 0) {
        data_027e000c->bB = func_0200ea0c(&data_027e000c->w30, data_0214bcc0.room, data_027e000c->bB);
    }
}
