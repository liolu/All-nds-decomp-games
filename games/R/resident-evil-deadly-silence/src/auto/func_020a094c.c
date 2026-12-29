/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x, y;
    u16 w, h;
    u8 pad8[0x30];
} Entry;
typedef struct {
    u8 unk_00[0x80];
    Entry entries[67];
} Game;

void func_0210626c(void *, void *, u32);
extern Game data_02143cc0;

static inline s16 GetKey(int id) {
    return data_02143cc0.entries[id].y + data_02143cc0.entries[id].h;
}
static inline s32 SumKey(Entry *entry) {
    return entry->y + entry->h;
}
static inline s32 SubKey(Entry *entry) {
    return entry->x + entry->w;
}

void func_020a094c(u8 first, u8 count, u8 *order) {
    u8 temp[0x40];
    u8 n;
    u8 i;
    s32 size;
    s16 b;
    int a;

    order[0] = first;
    for (n = 1; n < count; n++) {
        for (i = 0; i < n; i++) {
            a = GetKey(order[i]);
            b = GetKey(first + n);
            if (GetKey(order[i]) < b) {
                break;
            }
            if (a == b) {
                while (data_02143cc0.entries[order[i]].y + data_02143cc0.entries[order[i]].h ==
                           data_02143cc0.entries[first + n].y + data_02143cc0.entries[first + n].h &&
                       i < n) {
                    if (data_02143cc0.entries[order[i]].x + data_02143cc0.entries[order[i]].w <
                        data_02143cc0.entries[first + n].x + data_02143cc0.entries[first + n].w) {
                        break;
                    }
                    i++;
                }
                break;
            }
        }
        size = n - i;
        func_0210626c(order + i, temp, size);
        order[i] = first + n;
        func_0210626c(temp, order + (i + 1), size);
    }
}
