/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[0x10];
    s16 x[2];
    s16 y[2];
    u8 pad2[2];
    s16 flags;
    u8 pad3[0xA];
    u16 unk_26;
    u16 unk_28;
    u8 unk_2A;
} ComObj;
void ObjAnimePatWorkSetForAob2Data(void *, void *);
void KeepMaxChr(void *, void *);

void AddObjForCom(ComObj *obj, s16 baseX, u16 flags, void *animeData, s32 unk2A, u16 engine) {
    s16 *dst;
    obj->x[0]   = 0;
    obj->y[0]   = 0;
    obj->x[1]   = 0;
    obj->y[1]   = 0;
    dst         = (s16 *) obj + engine;
    dst[8]      = baseX;
    dst[10]     = 1;
    obj->flags  = flags & ~0x8000;
    obj->unk_2A = unk2A;
    obj->unk_26 = 0xFFFF;
    obj->unk_28 = 0xFFFF;
    ObjAnimePatWorkSetForAob2Data(animeData, obj);
    if (flags & 0x8000) {
        KeepMaxChr(animeData, obj);
    }
}
