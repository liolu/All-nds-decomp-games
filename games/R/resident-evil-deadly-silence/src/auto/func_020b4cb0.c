/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Task {
    u8 type;
    u8 next;
    u8 prev;
    u8 unk_03;
    u32 mask;
    u8 *pc;
} Task;

typedef struct Script {
    u8 *pc;
    u8 unk_04[0x4C];
    u8 **sp;
    s32 unk_54;
    void *unk_58;
    u8 unk_5c[0x18];
    u16 unk_74;
    u8 unk_76[0x1C6];
    u8 unk_23c;
    u8 unk_23d;
    u8 unk_23e;
    u8 unk_23f;
    s32 unk_240;
    u8 unk_244;
    u8 unk_245;
    u8 unk_246;
    u8 unk_247;
    u8 depth;
    u8 unk_249;
    u8 unk_24a;
    u8 unk_24b;
    u8 unk_24c[2];
    u8 unk_24e;
    u8 unk_24f;
    u16 unk_250;
    u16 unk_252;
    Task tasks[0x80];
    u8 pad_854[0x74];
    u8 unk_8c8;
} Script;

extern Script data_0213daa8;

typedef struct {
    u8 id;
    u8 count;
} Item;

typedef struct {
    u8 unk_00[0x538];
    Item *items;
    u8 unk_53c[4];
    u8 item_count;
} Work;

extern Work data_02147cc0;

s32 func_020b4cb0(void) {
    u8 *op = data_0213daa8.pc;
    u32 i;
    u32 total;
    s32 found;
    u8 kind;
    u8 compare;
    u8 value;
    u8 id;

    kind             = op[1];
    compare          = op[2];
    value            = op[3];
    data_0213daa8.pc = op + 4;
    found            = 0;
    total            = 0;
    for (i = 0; i < data_02147cc0.item_count; i++) {
        id = data_02147cc0.items[i].id;

        if (kind == id || kind == id - 9) {
            total = data_02147cc0.items[i].count;
        }
        switch (kind) {
            case 11:
                if (id == 2 || id == 4) {
                    found++;
                    total += data_02147cc0.items[i].count;
                }
                break;
            case 12:
                if (id == 3) {
                    found++;
                    total += data_02147cc0.items[i].count;
                }
                break;
            case 14:
                if (id == 5) {
                    found++;
                    total += data_02147cc0.items[i].count;
                }
                break;
            case 15:
                if (id == 6) {
                    found++;
                    total += data_02147cc0.items[i].count;
                }
                break;
            case 16:
            case 17:
            case 18:
                if (id == 7 || id == 8 || id == 9) {
                    found++;
                    total += data_02147cc0.items[i].count;
                }
                break;
            case 10:
                if (id == 10) {
                    total = data_02147cc0.items[i].count;
                    found++;
                }
                break;
        }
    }
    if (found != 0) {
        switch (compare) {
            case 0:
                return total == value ? 1 : 0;
            case 1:
                return total > value ? 1 : 0;
            case 2:
                return total >= value ? 1 : 0;
            case 3:
                return total < value ? 1 : 0;
            case 4:
                return total <= value ? 1 : 0;
            case 5:
                return total != value ? 1 : 0;
        }
    }
    return 0;
}
