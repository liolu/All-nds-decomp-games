#include "m2c.h"

struct PaletteSet {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual s32 GetPaletteCount();
    virtual void f6();
    virtual s32 GetPalette(s32);
    u8 pad[0xC];
    s32 capacity;
    s32 count;
    s32 *palettes;
};

extern "C" {
s32 *MSL_OperatorNewArray(s32);
void MSL_OperatorDeleteArray(s32 *);
void CclPaletteView_Construct();
s32 SpritePaletteSet_FetchPalette(PaletteSet *, s32);
extern s32 gSpritePaletteSetVtable[];
PaletteSet *SpritePaletteSet_Load(PaletteSet *set);
}

PaletteSet *SpritePaletteSet_Load(PaletteSet *set) {
    s32 *grown;
    s32 v;
    s32 count;
    s32 j;
    s32 *dst;
    s32 needed;
    s32 i;
    s32 palette;
    s32 newCapacity;
    s32 oldCapacity;
    s32 *src;

    CclPaletteView_Construct();
    i             = 0;
    *(s32 **) set = gSpritePaletteSetVtable;
    set->capacity = 0;
    set->count    = 0;
    set->palettes = 0;
    if (set->GetPaletteCount() > 0) {
        do {
            palette     = SpritePaletteSet_FetchPalette(set, set->GetPalette(i));
            needed      = set->count + 1;
            oldCapacity = set->capacity;
            if (oldCapacity < needed) {
                newCapacity = oldCapacity + (oldCapacity >> 1);
                if (newCapacity <= needed) {
                    newCapacity = needed;
                }
                grown = MSL_OperatorNewArray(newCapacity * 4);
                count = set->count;
                dst   = grown;
                src   = set->palettes;
                j     = 0;
                if (count > 0) {
                    do {
                        v = *src++;
                        j += 1;
                        *dst++ = v;
                    } while (j < count);
                }
                MSL_OperatorDeleteArray(set->palettes);
                set->capacity = newCapacity;
                set->palettes = grown;
            }
            v          = set->count;
            set->count = v + 1;
            i += 1;
            set->palettes[v] = palette;
        } while (i < set->GetPaletteCount());
    }
    return set;
}
