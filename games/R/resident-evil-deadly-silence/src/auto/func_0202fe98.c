/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0xA];
    u8 bA;
    u8 bB;
    void *pC;
    s16 h10;
    u8 b12;
    u8 unk_13[0x2];
    s8 c15;
    u8 b16;
    u8 unk_17[0x19];
    s32 w30;
    u8 unk_34[0x5C];
    u8 b90;
    u8 unk_91[0xEB];
    s16 h17C;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    Ent *w0;
    u8 unk_04[2];
    s16 h6;
    s16 h8;
    s16 hA;
    s16 hC;
    u16 uE;
    s16 h10;
    u8 b12;
    u8 b13;
    u8 b14;
    s8 c15;
    u8 b16;
    u8 b17;
    u8 b18;
    u8 b19;
    u8 b1A;
    u8 b1B;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
} Boss;
extern Boss *data_02137338;
typedef struct {
    u8 unk_00[4];
    u8 active;
} Demo;
extern Demo data_0213ad48;
typedef struct {
    u8 unk_00[0xA];
    u16 angle;
} Info;
typedef struct {
    u8 unk_00[0x7B0];
    s32 room;
} Work;
extern Work data_0214bcc0;
extern u8 data_02144c04[];
extern s32 data_027e0010;
extern void (*data_0211c694[])(void);
s32 func_0205587c(Ent *);
void func_020a3084(Ent *);
s32 func_01ffabf8(void *, Ent *);
void func_01ffd5dc(void);
s32 func_01ffbe38(void *, s32);
s32 func_02090b54(void *, s32);
void func_020937bc(Ent *);

void func_0202fe98(void) {
    data_02137338 = (Boss *) &data_027e000c->h17C;
    if (data_027e000c->b90 != 0 && (data_027e000c->bA & 0x40)) {
        data_027e000c->b90 = 8;
    }
    data_02137338->c15--;
    if (data_02137338->c15 < 0) {
        data_02137338->c15 = 0;
        data_02137338->b16 = 0;
    }
    if (func_0205587c(data_027e000c) != 0) {
        data_0211c694[data_027e000c->b90]();
        if (data_027e000c->b90 != 5) {
            func_020a3084(data_027e000c);
            func_01ffabf8(data_02144c04, data_027e000c);
            func_01ffd5dc();
            data_02137338->b12 |= func_01ffbe38(&data_027e000c->w30, ((Info *) data_027e000c->pC)->angle);
            data_02137338->h10 = data_027e0010;
        }
    }
    data_027e000c->bB = func_02090b54(&data_027e000c->w30, data_0214bcc0.room);
    if (data_0213ad48.active != 0) {
        func_020937bc(data_027e000c);
    }
}
