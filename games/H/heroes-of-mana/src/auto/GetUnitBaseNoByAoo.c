/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u32 f0 : 2;
    u32 no : 9;
    u32 rest : 21;
} UnitBase;
typedef struct {
    u8 pad[0xE8];
    UnitBase *base;
} Aoo;
s32 GetUnitBaseNoByAoo(Aoo *aoo) {
    if (aoo->base != NULL) {
        return aoo->base->no;
    }
    return -1;
}
