/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct K {
    u8 pad[8];
    u32 kind : 3;
    u32 rest : 29;
} K;

typedef struct Item {
    u8 pad[0xC];
    u8 v[3];
    u8 pad2[0x34 - 0xF];
} Item;

typedef struct G {
    u8 pad0[0xC];
    u8 *ents;
    u8 pad1[0x24 - 0x10];
    struct Item *items;
} G;

typedef struct St {
    u8 pad[0x488];
    u32 pad2 : 2;
    u32 flag : 1;
    u32 pad20 : 20;
    u32 st : 3;
    u32 rest : 6;
} St;

typedef struct E {
    u32 flag : 1;
    u32 pad : 15;
    u32 id : 16;
} E;

s32 func_ov112_020e1c78(void);
void func_ov112_020e5fe4(u8);
void func_ov112_020e60ac(u32);
void func_ov112_020e72ac(s32);
extern G *data_0203673c;
extern St data_ov112_020ec568;
extern u8 data_ov112_020ec968[];
extern volatile E data_ov112_020ec9fc[];
extern E data_ov112_020ece04[];

void func_ov112_020e6308(s32 arg0) {
    u32 var_r2;
    s32 i;
    E *p;
    Item *it;
    u8 *v;
    u8 old;

    if (func_ov112_020e1c78() == 0) {
        return;
    }
    it     = &data_0203673c->items[*(u16 *) (data_ov112_020ec968 + 0x80)];
    var_r2 = ((K *) (data_0203673c->ents + data_ov112_020ec9fc[arg0].id * 8))->kind;
    switch (var_r2) {
        case 1:
            if (data_ov112_020ec568.st != 0) {
                return;
            }
            var_r2 = 0;
            break;
        case 2:
            if (data_ov112_020ec568.st != 1) {
                return;
            }
            var_r2 = 1;
            break;
        case 3:
            if (data_ov112_020ec568.st != 2) {
                return;
            }
            var_r2 = 2;
            break;
        default:
            return;
    }
    data_ov112_020ec9fc[arg0].flag = 0;
    p                              = data_ov112_020ece04;
    for (i = 0; i < 0x102; i++) {
        if (p->id == data_ov112_020ec9fc[arg0].id) {
            p->flag = 0;
        }
        p++;
    }
    v   = it->v;
    old = v[var_r2];
    if (old == 0) {
        v[var_r2] = data_ov112_020ec9fc[arg0].id;
        func_ov112_020e60ac(data_ov112_020ec9fc[arg0].id);
        func_ov112_020e72ac(1);
    } else {
        v[var_r2] = data_ov112_020ec9fc[arg0].id;
        func_ov112_020e60ac(data_ov112_020ec9fc[arg0].id);
        func_ov112_020e5fe4(old);
        func_ov112_020e72ac(1);
    }
    data_ov112_020ec568.flag = 1;
}
