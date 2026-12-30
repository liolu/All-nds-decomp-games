/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u16 n;
    s16 y;
    u16 c;
    u16 fl;
} E;

typedef struct {
    s32 a;
    s32 w;
    E e[0x80];
    s32 pad;
} Info;

void OS_FreeToHeap(s32 heap, s32 size, s32 ptr);
s32 GetFilePosForSkana(s32 a, s32 b, s32 *c);
s32 ReadOneString(s32 a, s32 b, s32 *c);
void Event_BuildTextObjChars(s32 a, s32 b, s32 c, Info *d);

s32 Event_MeasureStringOffset(s32 arg0, s32 arg1, s32 arg2) {
    s32 pos;
    s32 len;
    Info info;
    s32 s;
    s32 k;
    s32 i;
    s32 mx;
    s32 x;

    s = GetFilePosForSkana(arg0, arg2, &pos);
    s = ReadOneString(s, arg1, &len);
    Event_BuildTextObjChars(s, s + len, 2, &info);
    OS_FreeToHeap(0, -1, s);
    mx = 0;
    for (i = 0; i < info.e[0].n; i++) {
        k = ((u32) (*(u16 *) ((u8 *) &info.e[0].fl + i * 8) << 18) >> 30) * 2;
        if (k == 0) {
            k += 1;
        }
        x = info.e[i].y + (k << 3);
        if (mx < x) {
            mx = x;
        }
    }
    OS_FreeToHeap(0, -1, info.w);
    return (-mx) / 2;
}
