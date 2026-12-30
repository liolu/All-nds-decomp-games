/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern u8 *data_ov111_020eccd8;
extern s32 data_ov111_020e7bc8[][16];
extern s32 data_ov111_020e7bcc[][16];
typedef struct {
    u8 pad[0x2c];
    u32 f2c;
    u8 pad2[0x10];
} Row;
extern Row data_ov111_020e7b98[];
void WorldMap_Op37_FadeInActor(void) {
    s32 i;
    Row *r;
    i                                            = WorldMap_ReadScriptU16(1);
    r                                            = &data_ov111_020e7b98[i];
    r->f2c                                       = (r->f2c & ~1) | 3;
    data_ov111_020e7bc8[i][0]                    = 0;
    data_ov111_020e7bcc[i][0]                    = WorldMap_ReadScriptOperand(3);
    *(u16 *) (data_ov111_020eccd8 + 0x500 + 0xC) = *(u16 *) (data_ov111_020eccd8 + 0x500 + 0xC) + 5;
}
