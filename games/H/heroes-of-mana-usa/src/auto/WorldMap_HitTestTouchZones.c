/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u16 x;
    u16 y;
    u8 w;
    u8 h;
    u8 t;
    u8 id;
} E;
extern E data_ov111_020ebee4[];

s32 WorldMap_HitTestTouchZones(s32 px, s32 py, s32 i, s32 n, s32 type) {
    for (; i < n; i++) {
        s32 t, x, y, w, h;
        t = data_ov111_020ebee4[i].t;
        x = data_ov111_020ebee4[i].x;
        w = x + data_ov111_020ebee4[i].w;
        y = data_ov111_020ebee4[i].y;
        h = y + data_ov111_020ebee4[i].h;
        if (type == t && px > x && px < w && py > y && py < h) {
            return data_ov111_020ebee4[i].id;
        }
    }
    return -1;
}
