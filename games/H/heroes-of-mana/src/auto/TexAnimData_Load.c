/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    void *vt;
    s32 duration;
    s32 width;
    s32 height;
    s32 pixels;
    s32 colorCount;
    s32 paletteData;
} Frame;

typedef struct {
    s32 unk_00;
    s32 capacity;
    s32 count;
    Frame *frames;
} TexAnim;

void *MSL_ConstructNewArray(s32, s32, s32, void *, void *);
void MSL_DeleteArray(void *, s32, s32, void *);
void DataStream_LoadInto(void *, Frame *);
s32 DataStream_ReadS16(void *);
extern void TexAnimFrame_Construct(void);
extern void TexAnimFrame_Destruct(void);

static inline void CopyFrame(Frame *dst, Frame *src) {
    dst->duration    = src->duration;
    dst->width       = src->width;
    dst->height      = src->height;
    dst->pixels      = src->pixels;
    dst->colorCount  = src->colorCount;
    dst->paletteData = src->paletteData;
}

void TexAnimData_Load(TexAnim *anim, void *stream) {
    s32 frameCount;
    s32 i;

    frameCount = DataStream_ReadS16(stream);
    if (anim->capacity < frameCount) {
        Frame *from;
        Frame *to;
        s32 oldCount;
        s32 i;
        Frame *grown;
        s32 newCapacity = anim->capacity + (anim->capacity >> 1);
        if (newCapacity <= frameCount) {
            newCapacity = frameCount;
        }
        grown    = MSL_ConstructNewArray(newCapacity, 0x1C, 8, TexAnimFrame_Construct, TexAnimFrame_Destruct);
        oldCount = anim->count;
        to       = grown;
        from     = anim->frames;
        for (i = 0; i < oldCount; i++) {
            CopyFrame(to++, from++);
        }
        MSL_DeleteArray(anim->frames, 0x1C, 8, TexAnimFrame_Destruct);
        anim->capacity = newCapacity;
        anim->frames   = grown;
    }
    anim->count = frameCount;
    DataStream_ReadS16(stream);
    for (i = 0; i < anim->count; i++) {
        DataStream_LoadInto(stream, &anim->frames[i]);
    }
}
