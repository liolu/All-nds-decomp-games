#include "m2c.h"
typedef struct {
    u16 x;
    u16 y;
    u8 w;
    u8 h;
    u8 flag : 1;
    u8 mask : 7;
    u8 id;
} E;
extern E data_ov112_020e6e50[];
extern u8 data_ov112_020e7afc[];
s32 Sally_HitTestButtons(s32 x, s32 y, s32 i, s32 end, u32 flag, u32 mask) {
    if (mask == 0x10 && data_ov112_020e7afc[0xd52] == 0) {
        mask = 0x20;
    }
    if (i < end) {
        E *e = &data_ov112_020e6e50[i];
        do {
            s32 ex = data_ov112_020e6e50[i].x;
            s32 r  = ex + data_ov112_020e6e50[i].w;
            s32 ey = data_ov112_020e6e50[i].y;
            s32 b  = ey + data_ov112_020e6e50[i].h;
            if (flag == e->flag && (mask & e->mask) != 0 && x > ex && x < r && y > ey && y < b) {
                return data_ov112_020e6e50[i].id;
            }
            i++;
            e++;
        } while (i < end);
    }
    return -1;
}
