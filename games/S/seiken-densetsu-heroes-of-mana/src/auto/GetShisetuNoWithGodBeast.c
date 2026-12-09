/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Ent {
    u32 a : 4;
    u32 b : 4;
    u32 c : 5;
    u32 d : 4;
    u32 e : 15;
    u32 w2;
} Ent;

typedef struct Elem {
    u8 pad[0x21C];
    Ent ents[9];
    u8 pad2[0x2D0 - 0x21C - 9 * 8];
} Elem;

typedef struct Sys28 {
    u8 pad[0x28];
    Elem *elems;
} Sys28;

typedef struct Sys14 {
    u8 pad[0x14];
    u32 lo : 8;
    u32 sel : 4;
    u32 hi : 20;
} Sys14;

extern Sys28 *data_02038538;
extern Sys14 *data_ov000_0204d468;

s32 GetShisetuNoWithGodBeast(s32 arg0) {
    s32 i;
    for (i = 0; i < 9; i++) {
        if (data_02038538->elems[data_ov000_0204d468->sel].ents[i].a == 0) {
            continue;
        }
        if (arg0 != data_02038538->elems[data_ov000_0204d468->sel].ents[i].b) {
            continue;
        }
        if (i == 8) {
            return data_02038538->elems[data_ov000_0204d468->sel].ents[8].d + 8;
        }
        return i;
    }
    return -1;
}
