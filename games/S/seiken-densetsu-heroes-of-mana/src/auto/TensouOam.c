/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct OamNode {
    s16 f0;
    s16 rot;
    s16 sx;
    s16 sy;
    u16 attr0;
    u16 attr1;
    u16 attr2;
    u8 padE;
    u8 shareAff;
    struct OamNode *next;
} OamNode;

typedef struct {
    u8 pad0[0x164];
    u16 *oam;
    u8 pad168[0x4B0 - 0x168];
} OamScreen;

typedef struct {
    u16 count;
    u8 pad2[0xF08 - 2];
} OamCount;

typedef struct {
    OamNode *head;
    u8 pad4[0xF08 - 4];
} OamHead;

extern OamScreen *data_ov000_0204d46c;
extern OamCount data_ov003_020aa93c[];
extern OamHead data_ov003_020aa940[];
extern s16 data_02032b88[];

s32 func_0202fa9c(s32 a, s32 b);

void TensouOam(s32 idx) {
    u16 *oam;
    u16 aff;
    OamNode *node;
    u16 *affp;
    u16 n;
    s16 k;
    u16 attr0;
    s16 sx;
    s16 sy;
    s32 a;
    s32 sn;
    s32 cs;

    oam  = data_ov000_0204d46c[idx].oam;
    aff  = 0;
    node = data_ov003_020aa940[idx].head;
    n    = 0;
    affp = oam;
    for (k = 0; k < 0x200; k++) {
        oam[k] = 0x200;
    }
    if (data_ov003_020aa93c[idx].count > 0x80) {
        data_ov003_020aa93c[idx].count = 0x80;
    }
    for (k = 0; k < data_ov003_020aa93c[idx].count; k++) {
        attr0 = node->attr0;
        if (attr0 & 0x300) {
            if (n >= 0x20) {
                node = node->next;
                continue;
            }
            sx = node->sx;
            if ((sx < 0 ? -sx : sx) < 2) {
                goto skip;
            }
            sy = node->sy;
            if ((sy < 0 ? -sy : sy) < 2) {
            skip:
                node = node->next;
                continue;
            }
            if (node->shareAff) {
                oam[0] = attr0;
                oam[1] = (node->attr1 & 0xC1FF) | ((aff - 1) << 9);
                oam[2] = node->attr2;
                oam += 4;
            } else {
                a        = (((u8) -node->rot << 8) >> 4) << 1;
                sn       = data_02032b88[a] << 8;
                cs       = data_02032b88[a + 1] << 8;
                affp[3]  = func_0202fa9c(cs, sx) >> 4;
                affp[7]  = func_0202fa9c(sn, sx) >> 4;
                affp[11] = -func_0202fa9c(sn, sy) >> 4;
                affp[15] = func_0202fa9c(cs, sy) >> 4;
                n++;
                oam[0] = node->attr0;
                oam[1] = (node->attr1 & 0xC1FF) | (aff << 9);
                aff++;
                affp += 16;
                oam[2] = node->attr2;
                oam += 4;
            }
        } else {
            oam[0] = attr0;
            oam[1] = node->attr1;
            oam[2] = node->attr2;
            oam += 4;
        }
        node = node->next;
    }
    while ((s32) oam < (s32) (data_ov000_0204d46c[idx].oam + 0x200)) {
        oam[0] = 0x200;
        oam[1] = 0;
        oam[2] = 0;
        oam += 4;
    }
    data_ov003_020aa93c[idx].count = 0;
    data_ov003_020aa940[idx].head  = NULL;
}
