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

static inline s32 GetKey(int id) {
    return data_02143cc0.entries[id].x;
}

static inline s32 Key(Entry *entry) {
    return entry->x;
}

static inline s32 SubKey(Entry *entry) {
    return entry->y;
}

void func_020a0bdc(u8 first, u8 count, u8 *order) {
    u8 temp[0x40];
    u8 n;
    u8 i;
    s32 id;
    s32 size;
    s16 a;
    s16 b;

    order[0] = first;
    for (n = 1; n < count; n++) {
        id = first + n;
        for (i = 0; i < n; i++) {
            b = GetKey(id);
            a = GetKey(order[i]);
            if (a > b) {
                break;
            }
            if (a == b) {
                while (Key(&data_02143cc0.entries[order[i]]) == Key(&data_02143cc0.entries[id]) && i < n) {
                    if (SubKey(&data_02143cc0.entries[order[i]]) > SubKey(&data_02143cc0.entries[id])) {
                        break;
                    }
                    i++;
                }
                break;
            }
        }
        size = n - i;
        func_0210626c(order + i, temp, size);
        order[i] = id;
        func_0210626c(temp, order + (i + 1), size);
    }
}
