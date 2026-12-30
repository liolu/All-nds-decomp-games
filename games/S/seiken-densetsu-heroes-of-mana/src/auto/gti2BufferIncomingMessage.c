/* compiler: 1.2/sp3 */
/* MATCH 1.2/sp3 */
/* near start: 9 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
    u16 d;
} Rec;

extern s32 ArrayLength(s32);
extern u8 *ArrayNth(s32, s32);
extern void ArrayInsertSorted(s32, void *, void *);
extern s16 gti2SNDiff(s32, s32);
extern s32 gti2GetBufferFreeSpace(void *);
extern void gti2BufferWriteData(void *, s32, s32);
extern s32 gti2SendNack(void *, u16, u16);
extern u8 gti2IncomingBufferMessageCompare[];

s32 gti2BufferIncomingMessage(u8 *obj, s32 arg1, s32 id, s32 arg3, s32 arg4, s32 *out) {
    Rec rec;
    s32 n;
    s32 i;
    u16 cur;
    u8 *p;

    n = ArrayLength(*(s32 *) (obj + 0x5C));
    i = 0;
    if (n > 0) {
    loop1:
        cur = *(u16 *) (ArrayNth(*(s32 *) (obj + 0x5C), i) + 0xC);
        if (cur == id) {
            *out = 0;
            return 1;
        }
        if (gti2SNDiff(cur, id) > 0 || (i += 1, i >= n)) {
            goto block5;
        }
        goto loop1;
    }
block5:
    if (gti2GetBufferFreeSpace(obj + 0x44) < arg4) {
        *out = 1;
        return 1;
    }
    rec.a = *(s32 *) (obj + 0x4C);
    rec.b = arg4;
    rec.c = arg1;
    rec.d = id;
    ArrayInsertSorted(*(s32 *) (obj + 0x5C), &rec, gti2IncomingBufferMessageCompare);
    if (n + 1 != ArrayLength(*(s32 *) (obj + 0x5C))) {
        *out = 1;
        return 1;
    }
    gti2BufferWriteData(obj + 0x44, arg3, arg4);
    if (n == 0) {
        if (gti2SendNack(obj, *(u16 *) (obj + 0x66), id - 1) == 0) {
            return 0;
        }
    } else {
        cur = *(u16 *) (ArrayNth(*(s32 *) (obj + 0x5C), n) + 0xC);
        if (cur == id) {
            p = ArrayNth(*(s32 *) (obj + 0x5C), n - 1);
            if ((u16) gti2SNDiff(id, *(u16 *) (p + 0xC)) > 1 && gti2SendNack(obj, *(u16 *) (p + 0xC) + 1, id - 1) == 0) {
                return 0;
            }
        }
    }
    *out = 0;
    return 1;
}
