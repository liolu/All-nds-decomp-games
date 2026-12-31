/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { s32 who; s32 id; s32 time; } Slot;
typedef struct { u8 pad[0x5dc]; Slot s[4]; } Obj;
static inline void Swap(s32 *a, s32 *b) { s32 t = *a; *a = *b; *b = t; }

void func_0205e788(Obj *o) {
s32 i; s32 removed = 0; s32 count = 0; for (i = 0; i < 4; i++) { if (o->s[i].id != -1) { s32 t = o->s[i].time; t--; if (t <= 0) { o->s[i].time = t; o->s[i].who = 0; o->s[i].id = -1; removed++; } else { o->s[i].time = t; count++; } } } if (removed > 0 && count > 0) { for (i = 1; i < 4; i++) { s32 j; for (j = i - 1; j >= 0; j--) { if (o->s[j].time >= o->s[j+1].time) break; Swap(&o->s[j].time, &o->s[j+1].time); Swap(&o->s[j].who, &o->s[j+1].who); Swap(&o->s[j].id, &o->s[j+1].id); } } }
}
