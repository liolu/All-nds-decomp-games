/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xB];
    u8 bB;
    void *pC;
    u8 unk_10[0x20];
    s32 w30;
    u8 unk_34[0x5C];
    u8 b90;
    u8 unk_91[0xEF];
    s16 h180;
    u8 unk_182[0x4];
    s16 h186;
    u8 unk_188[0xE];
    s16 h196;
} Ent;
typedef struct {
    u8 unk_00[0xA];
    u16 angle;
} Info;
extern Ent *data_027e000c;
extern void (*data_0211c4b8[])(void);
extern u8 data_02144c04[];
typedef struct {
    u8 unk_00[0x7B0];
    s32 room;
} Work;
extern Work data_0214bcc0;
s32 func_0205587c(Ent *);
void func_020a3084(Ent *);
s32 func_01ffabf8(void *, Ent *);
void func_01ffd5dc(void);
s32 func_01ffbe38(void *, s32);
s32 func_0200ea0c(void *, s32, s32);
void func_02026254(void);
void func_02025f28(void);

void func_02029038(void) {
    if (func_0205587c(data_027e000c) != 0) {
        data_0211c4b8[data_027e000c->b90]();
        func_020a3084(data_027e000c);
        data_027e000c->h180 = func_01ffabf8(data_02144c04, data_027e000c);
        func_01ffd5dc();
        data_027e000c->h186 = func_01ffbe38(&data_027e000c->w30, ((Info *) data_027e000c->pC)->angle);
    }
    data_027e000c->bB = func_0200ea0c(&data_027e000c->w30, data_0214bcc0.room, data_027e000c->bB);
    func_02026254();
    if (data_027e000c->h196 & 0x8000) {
        func_02025f28();
    }
}
