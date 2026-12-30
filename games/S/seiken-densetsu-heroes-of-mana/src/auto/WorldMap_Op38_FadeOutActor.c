/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 p0[0x2c];
    s32 f;
    u8 p1[0x10];
} Blk2;
typedef struct {
    s32 v;
    u8 p2[0x3c];
} Blk1;
extern Blk2 data_ov111_020e7b98[];
extern Blk1 data_ov111_020e7bc8[];
extern Blk1 data_ov111_020e7bcc[];
extern void *data_ov111_020eccd8;
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_Op38_FadeOutActor(void) {
    s32 i;
    Blk2 *e;
    i                                            = WorldMap_ReadScriptU16(1);
    e                                            = &data_ov111_020e7b98[i];
    e->f                                         = ((e->f & ~1) | 1) & ~2;
    data_ov111_020e7bc8[i].v                     = 0;
    data_ov111_020e7bcc[i].v                     = WorldMap_ReadScriptOperand(3);
    M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020eccd8, u16 *, 0x50C) + 5);
}
