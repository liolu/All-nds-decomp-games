#include "m2c.h"

typedef struct {
    u32 flag : 1;
    u32 count : 15;
    u32 id : 16;
} Slot;

extern Slot data_ov112_020ece24[];

void func_ov112_020e60cc(u32 id) {
    Slot *p;
    s32 i;

    if (id == 0) {
        return;
    }
    p = data_ov112_020ece24;
    for (i = 0; i < 0x102; i++, p++) {
        if (id == p->id) {
            if (data_ov112_020ece24[i].count != 1) {
                data_ov112_020ece24[i].count--;
            } else {
                data_ov112_020ece24[i].id    = 0;
                data_ov112_020ece24[i].count = 0;
            }
            return;
        }
    }
}
