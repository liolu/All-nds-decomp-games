#include "m2c.h"
typedef struct {
    s32 a;
    u8 *p;
} G;
extern G data_ov111_020ec4c0;
extern u8 *data_ov111_020eccd8;
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);

void WorldMap_Op14_SetActorX(void) {
    s32 off = WorldMap_ReadScriptU16(1) * 0x510;
    u8 *p;
    u8 *q;
    s32 t;
    s32 v                                  = WorldMap_ReadScriptOperand(3);
    *(s32 *) (data_ov111_020ec4c0.p + off) = v << 10;
    p                                      = data_ov111_020ec4c0.p;
    t                                      = *(s32 *) (p + off);
    p += off;
    *(s32 *) (p + 0xc) = t;
    q                  = data_ov111_020eccd8;
    q += 0x500;
    *(u16 *) (q + 0xc) += 5;
}
