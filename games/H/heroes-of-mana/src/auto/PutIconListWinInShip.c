/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct ShipWin {
    u32 lo : 2;
    u32 f2 : 1;
    u32 mid : 14;
    u32 f17 : 5;
    u32 f22 : 5;
    u32 hi : 5;
    u8 pad4[0x14];
    s32 f18;
    u8 pad1c[0x20];
    u8 obj3c[0x310];
    u8 f34c;
    u8 pad34d;
    u8 b34e : 1;
    u8 r34e : 7;
    u8 pad34f;
    u16 *list;
} ShipWin;

void OS_FreeToHeap(s32 arena, s32 heap, void *p);
u16 *ReadShipsCompFile(s32 a, s32 b, s32 *size);
void *SetStatusIcon(s32 id, s32 a, s32 x, s32 y, s32 pal, s32 b, s32 c, void *obj, s32 d, s32 e);
extern ShipWin *data_ov109_020ea340;

void PutIconListWinInShip(void) {
    s32 size;
    u16 *buf;
    u16 *src;
    u16 *dst;
    s32 i;
    u16 v;
    u8 pal;

    buf                       = ReadShipsCompFile(2, 3, &size);
    src                       = buf;
    i                         = 0;
    data_ov109_020ea340->b34e = 1;
    dst                       = data_ov109_020ea340->list;
    for (; i < size / 2; i++, src++) {
        v = *src;
        if (v & 0x3FF) {
            *dst |= v;
        }
        dst++;
    }
    if (buf != 0) {
        OS_FreeToHeap(0, -1, buf);
    }
    pal                      = data_ov109_020ea340->f34c;
    *(s16 *) ((u8 *) SetStatusIcon(0xFF06, 0x30, 0x40, 0xB0, pal, 0, 0, data_ov109_020ea340->obj3c, data_ov109_020ea340->f18,
                                   0) +
              0x72)          = 0x30;
    *(s16 *) ((u8 *) SetStatusIcon(0xFF07, 0x32, 0xE0, 0xB0, pal, 0, 0, data_ov109_020ea340->obj3c, data_ov109_020ea340->f18,
                                   0) +
              0x72)          = 0x32;
    data_ov109_020ea340->f2  = 1;
    data_ov109_020ea340->f17 = 0;
    data_ov109_020ea340->f22 = 0;
}
