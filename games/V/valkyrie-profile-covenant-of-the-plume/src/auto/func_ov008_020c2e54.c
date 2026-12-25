/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Item {
    /* 0x00 */ int unk_00[12];
    /* 0x30 */ u32 unk_30 : 28;
    /* 0x33 */ u32 returned : 1;
    /* 0x33 */ u32 unk_33 : 3;
} Item;

typedef struct Unit {
    /* 0x000 */ int flags;
    /* 0x004 */ int unk_004[25];
    /* 0x068 */ u16 items[6];
    /* 0x074 */ int unk_074[53];
} Unit;

typedef struct Inventory Inventory;

extern Item data_020a210c[];
extern Unit data_020b8c08[];
extern Inventory data_020bc9f0;

int func_0206b0c0(Inventory *inventory, int item, int count, int arg3);

/* Takes the equipment off every unit and puts it back in the inventory. */
void func_ov008_020c2e54(void) {
    Inventory *inv = &data_020bc9f0;
    u8 i;
    Unit *unit;
    u8 id;
    u8 j;
    u32 item;

    for (i = 0, id = 1; i < 28; id++, i++) {
        unit = &data_020b8c08[id - 1];

        for (j = 0; j < 6; j++) {
            item = unit->items[j];

            if (item != 0 && data_020a210c[item - 1].returned && (unit->flags & 1)) {
                func_0206b0c0(inv, item, 1, 1);
            }
            unit->items[j] = 0;
        }
    }
}
