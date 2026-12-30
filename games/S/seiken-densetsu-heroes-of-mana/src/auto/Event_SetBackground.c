/* compiler: 2.0/sp1p5 */
/* near start: 12 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct {
    u8 pad[0x450];
    s8 m0;
    s8 m1;
    s8 a[0x40];
    s8 b[0x40];
} D;

u16 *G2S_GetBG3ScrPtr();
u16 *G2_GetBG3ScrPtr();
void Event_LoadBackgroundImage(s32, s32, s8, s32);
extern D data_ov119_020ece78;

void Event_SetBackground(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    u16 *p;
    u16 t;
    s32 i;
    s32 j;
    s32 k;
    s8 *q;

    Event_LoadBackgroundImage(arg0, arg2, arg3, 0);
    Event_LoadBackgroundImage(arg1, arg2, arg3, 1);
    q = (s8 *) &data_ov119_020ece78;
    for (i = 0; i < 0x40; i++) {
        q[0x452] = -1;
        q[0x492] = -1;
        q++;
    }
    if (arg2 == 0) {
        data_ov119_020ece78.m0 = arg3;
        if (arg3 == 0) {
            *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & 0x43) | 0x1E80 | 0x8000;
        } else {
            *(volatile u16 *) 0x0400000E = (*(volatile u16 *) 0x0400000E & 0x43) | 0x1E80 | 0x4000;
        }
        p = G2_GetBG3ScrPtr();
    } else {
        data_ov119_020ece78.m1 = arg3;
        if (arg3 == 0) {
            *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & 0x43) | 0x1E80 | 0x8000;
        } else {
            *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & 0x43) | 0x1E80 | 0x4000;
        }
        p = G2S_GetBG3ScrPtr();
    }
    t = 0;
    if (arg3 == 0) {
        for (i = 0; i < 0x18; i++) {
            for (j = 0; j < 0x20; j++) {
                *p++ = t;
                t++;
            }
        }
        t |= 0x1000;
        for (j = 0; j < 0x20; j++) {
            *p++ = t;
            t++;
        }
        t = 0x1000;
        for (i = 0; i < 0x17; i++) {
            for (j = 0; j < 0x20; j++) {
                *p++ = t;
                t++;
            }
        }
        return;
    }
    for (i = 0; i < 0x20; i++) {
        j = 0;
        k = 0;
        for (; j < 0x19; j++) {
            p[k] = t;
            t++;
            k += 0x20;
        }
        p += 1;
    }
    t |= 0x1000;
    j = 0;
    i = 0;
    for (; j < 0x19; j++) {
        p[i + 0x3E0] = t;
        t++;
        i += 0x20;
    }
    p += 0x3E1;
    {
        s32 c;
        s32 a;
        s32 b;
        t = 0x1000;
        for (a = 0; a < 0x1F; a++) {
            j = 0;
            c = 0;
            for (; j < 0x19; j++) {
                p[c] = t;
                t++;
                c += 0x20;
            }
            p += 1;
        }
    }
}
