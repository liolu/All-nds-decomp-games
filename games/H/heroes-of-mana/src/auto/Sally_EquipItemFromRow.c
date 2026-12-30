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

s32 Sally_IsSelectedUnitValid(void);
void Sally_AddItemToInventory(u8);
void Sally_RemoveItemFromInventory(u32);
void Sally_RebuildItemList(s32);
extern G *data_0203673c;
extern St data_ov112_020ec588;
extern u8 data_ov112_020ec988[];
extern volatile E data_ov112_020eca1c[];
extern E data_ov112_020ece24[];

void Sally_EquipItemFromRow(s32 arg0) {
    u32 var_r2;
    s32 i;
    E *p;
    Item *it;
    u8 *v;
    u8 old;

    if (Sally_IsSelectedUnitValid() == 0) {
        return;
    }
    it     = &data_0203673c->items[*(u16 *) (data_ov112_020ec988 + 0x80)];
    var_r2 = ((K *) (data_0203673c->ents + data_ov112_020eca1c[arg0].id * 8))->kind;
    switch (var_r2) {
        case 1:
            if (data_ov112_020ec588.st != 0) {
                return;
            }
            var_r2 = 0;
            break;
        case 2:
            if (data_ov112_020ec588.st != 1) {
                return;
            }
            var_r2 = 1;
            break;
        case 3:
            if (data_ov112_020ec588.st != 2) {
                return;
            }
            var_r2 = 2;
            break;
        default:
            return;
    }
    data_ov112_020eca1c[arg0].flag = 0;
    p                              = data_ov112_020ece24;
    for (i = 0; i < 0x102; i++) {
        if (p->id == data_ov112_020eca1c[arg0].id) {
            p->flag = 0;
        }
        p++;
    }
    v   = it->v;
    old = v[var_r2];
    if (old == 0) {
        v[var_r2] = data_ov112_020eca1c[arg0].id;
        Sally_RemoveItemFromInventory(data_ov112_020eca1c[arg0].id);
        Sally_RebuildItemList(1);
    } else {
        v[var_r2] = data_ov112_020eca1c[arg0].id;
        Sally_RemoveItemFromInventory(data_ov112_020eca1c[arg0].id);
        Sally_AddItemToInventory(old);
        Sally_RebuildItemList(1);
    }
    data_ov112_020ec588.flag = 1;
}
