/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

u16 *ReadShipsCompFile(s32, s32, s32 *);
void OS_FreeToHeap(s32, s32, void *);
void DeleteNameByNoAnimeObjByID(s32, s32, s32);
typedef struct S {
    u32 lo : 4;
    u32 f4 : 1;
    u32 rest : 27;
} S;
extern void *data_ov109_020ea340;

void DeleteHelpInShip(void) {
    u16 *buf;
    u16 *src;
    u16 *dst;
    s32 cnt;
    s32 i;
    S *p = (S *) data_ov109_020ea340;
    if (p->f4) {
        p->f4                                 = 0;
        buf                                   = ReadShipsCompFile(2, 9, &cnt);
        *((u8 *) data_ov109_020ea340 + 0x356) = (*((u8 *) data_ov109_020ea340 + 0x356) & ~1) | 1;
        dst                                   = *(u16 **) ((u8 *) data_ov109_020ea340 + 0x358);
        src                                   = buf;
        i                                     = 0;
        if (cnt / 2 > 0) {
            do {
                if ((*src & 0x3FF) != 0) {
                    *dst = 0;
                }
                i++;
                src++;
                dst++;
            } while (i < cnt / 2);
        }
        if (buf != NULL) {
            OS_FreeToHeap(0, -1, buf);
        }
        DeleteNameByNoAnimeObjByID(1, 0, 0);
    }
}
