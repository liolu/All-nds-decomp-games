/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u8 pad[8];
    s32 v[14];
    u8 rest[0xD0 - 8 - 56];
} BgMap;
extern BgMap *gMessage;
void ClearBtlBgVramMap(s32 idx) {
    s32 i;
    for (i = 0; i < 14; i++) {
        gMessage[idx].v[i] = 0;
    }
}
