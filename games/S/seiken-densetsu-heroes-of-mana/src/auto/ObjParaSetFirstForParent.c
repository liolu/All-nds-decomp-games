/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u32 used : 1;
    u32 r0 : 31;
    u32 kind : 4;
    u32 r4 : 28;
    u8 pad[0x34 - 8];
} Item;

typedef struct {
    u8 pad[4];
    Item *items;
} Para;

typedef struct {
    u8 pad[0x24];
    Item *tbl;
} Game;

extern Game *data_02038538;
void func_02010e68(Item *, Item *, s32);
void func_0200f8d4(s32, s32, Item *);
void gameDataControlVS(void);
void SetGameConditionForChild(void);

void ObjParaSetFirstForParent(Para *p) {
    Item *dst;
    Item *src;
    s32 i = 0;
    s32 j;
    src = p->items;
    dst = data_02038538->tbl;
    do {
        if (!dst->used) {
            break;
        }
        i++;
        dst++;
    } while (i < 0x58);
    j = 0;
    do {
        if (!dst->used) {
            break;
        }
        j++;
        dst++;
    } while (j < 0x58);
    if (j < 0x58) {
        do {
            if (src->used) {
                func_02010e68(src, dst, 0x34);
                dst->kind = 1;
                dst++;
            }
            j++;
            src++;
        } while (j < 0x58);
    }
    if (p->items != NULL) {
        func_0200f8d4(0, -1, p->items);
        p->items = NULL;
    }
    gameDataControlVS();
    SetGameConditionForChild();
}
