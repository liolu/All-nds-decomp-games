/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov109_state.h"
void DeleteHelpInShip(void);
u16 *ReadShipsCompFile(s32, s32, s32 *);
void OS_FreeToHeap(s32, s32, void *);
void *getNameString(s32, s32, s32 *);
void PutStringByObj(void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void PutHelpInShip(s32 a, s32 b) {
    s32 size;
    s32 len;
    u16 *src;
    u16 *base;
    u16 *dst;
    u16 v;
    s32 i;
    void *name;
    DeleteHelpInShip();
    src                    = ReadShipsCompFile(2, 9, &size);
    base                   = src;
    i                      = 0;
    gShipScreen->mapDirtyB = 1;
    dst                    = (u16 *) gShipScreen->mapBufferB;
    for (; i < size / 2;) {
        v = *src;
        i++;
        if (v & 0x3FF) {
            *dst |= v;
        }
        dst++;
        src++;
    }
    if (base != 0) {
        OS_FreeToHeap(0, -1, base);
    }
    name = getNameString(a, b, &len);
    PutStringByObj(name, (s32) name + len, 0, 16, 0x88, 1, 0, 0, 0, 1, 0);
    if (name != 0) {
        OS_FreeToHeap(0, -1, name);
    }
    gShipScreen->bits_0 |= 0x10;
}
