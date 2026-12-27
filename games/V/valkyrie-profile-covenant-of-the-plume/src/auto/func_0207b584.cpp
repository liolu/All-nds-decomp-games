/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" {
void func_020070c4(u32 value, void *dst, u32 size); /* fill memory */
void *func_0204e3a0(unsigned long size);            /* operator new[] */
}

inline void *operator new[](unsigned long size) {
    return func_0204e3a0(size);
}

struct Layer {
    /* 0x00 */ u16 *cells;
    /* 0x04 */ s32 size;
    /* 0x08 */ s8 stride;
    /* 0x09 */ s8 rows;
    /* 0x0A */ s8 dirty;

    void Clear() {
        func_020070c4(0, cells, size);
        dirty = 1;
    }
};

extern "C" void func_0207b584(Layer *layer, s8 stride, s8 rows) {
    s32 count = stride * rows;

    layer->cells  = new u16[count];
    layer->size   = count * 2;
    layer->stride = stride;
    layer->rows   = rows;
    layer->Clear();
}
