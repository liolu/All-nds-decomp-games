/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 flag : 1;
    u32 b1 : 1;
    u32 idx : 9;
    u32 rest : 21;
    u8 pad[0x30];
} E34;

typedef struct {
    u32 w0;
    u32 w4;
    u32 b0 : 1;
    u32 v : 9;
    u32 rest : 22;
    u8 pad[0x14];
} E20;

typedef struct {
    u8 pad[0x264];
    u16 ids[0x25];
    u8 pad2[0x22];
} S;

typedef struct {
    u8 pad0[4];
    E20 *e20;
    u8 pad8[0x1C];
    E34 *e34;
    S *s;
} G;

extern G *data_02038538;
extern u16 data_ov112_020e7540[];
extern u16 data_ov112_020e7660[];
u16 Sally_FindNationUnitForListSlot(s32 arg) {
    s32 i;
    u16 id;
    u32 w;

    for (i = 0; i < 0x25; i++) {
        id = data_02038538->s[data_ov112_020e7660[2]].ids[i];
        if (id != 0xFFFF && data_02038538->e34[id].flag) {
            w = data_02038538->e20[data_02038538->e34[id].idx].v;
            if (data_ov112_020e7540[arg] == w) {
                return id;
            }
        }
    }
    return 0xFFFF;
}
