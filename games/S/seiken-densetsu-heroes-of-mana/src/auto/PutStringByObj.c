/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

extern void MIi_CpuClear16(s32, void *, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern s32 SearchCanUseVramNo(u16, u16);

typedef struct {
    u16 tile : 10;
    u16 shape : 2;
    u16 oamSize : 2;
    u16 unk_14 : 2;
} SpriteAttr;

typedef struct {
    u16 count;
    s16 x;
    s16 y;
    SpriteAttr attr;
} StringSprite;

typedef struct {
    s32 size;
    void *buf;
    StringSprite sprites[128];
    s32 unk_0;
} StringSprites;

typedef struct NameNode NameNode;

typedef struct {
    u32 id : 8;
    u32 unk_4_8 : 24;
} NameNodeInfo;

typedef struct {
    u8 unk_0[0xB];
    struct {
        u8 unk_B_0 : 7;
        u8 visible : 1;
    } flag;
} NameObj;

struct NameNode {
    NameObj *sprite;
    NameNodeInfo info;
    NameNode *next;
};

typedef struct {
    NameNode *head;
    u8 unk_0[0x10];
} NameList;

typedef struct {
    u8 unk_0[0x44];
    struct {
        u32 unk_44_0 : 8;
        u32 listNo : 1;
        u32 unk_44_9 : 23;
    } flags;
    u8 unk_48[0x54];
    NameList lists[2];
    u8 unk_C4[0xC];
} NameWindow;

extern u8 *gDisplay;
extern NameWindow *gMessage;
extern void setStringToObj(s32, s32, s32, StringSprites *);
extern NameNode *OS_AllocFromHeap(s32, s32, s32);
extern NameObj *SetNoAnimeObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

void PutStringByObj(s32 start, s32 end, u16 paletteNo, s32 x, s32 y, s32 bank, u32 flags, s32 priority, s32 type, s32 visible,
                    s32 id) {
    StringSprites string;
    s32 i;
    s32 vramNo;
    u16 tileNo;
    s32 width;
    s32 blocks;
    s32 pos;
    NameNode *node;
    s32 originX;
    s32 unused1;
    s32 unused2;

    if (paletteNo == 0) {
        paletteNo = *(u16 *) (gDisplay + bank * 0x4B0 + 0x570);
    }
    setStringToObj(start, end, 0, &string);
    blocks = string.size / 32;
    blocks = blocks / 4;
    vramNo = SearchCanUseVramNo(blocks, bank);
    tileNo = 0;
    if (blocks > 0) {
        do {
            pos = vramNo + tileNo;
            *(u8 *) ((u8 *) (bank * 0x4B0) + (s32) gDisplay + pos / 8 + 0x580) |= 1 << (pos & 7);
            tileNo++;
        } while (blocks > tileNo);
    }
    MIi_CpuCopy16(string.buf, *(u8 **) (gDisplay + bank * 0x4B0 + 0x15C) + vramNo * 128, blocks * 128);
    originX = 0;
    if ((flags & 0xF) == 1) {
        for (i = 0; i < string.sprites[0].count; i++) {
            width = string.sprites[i].attr.oamSize * 2;
            if (width == 0) {
                width += 1;
            }
            pos = string.sprites[i].x + width * 8;
            if (originX < pos) {
                originX = pos;
            }
        }
        originX = -originX / 2;
    }
    for (i = 0; i < string.sprites[0].count; i++) {
        node = OS_AllocFromHeap(0, -1, 0xC);
        MIi_CpuClear16(0, node, 0xC);
        node->info.id = id;
        node->sprite  = SetNoAnimeObject(vramNo + string.sprites[i].attr.tile, string.sprites[i].attr.unk_14, paletteNo,
                                         originX + (x + string.sprites[i].x), y + string.sprites[i].y,
                                         string.sprites[i].attr.shape, string.sprites[i].attr.oamSize, type, bank, priority);
        if ((flags & 0xF00) != 0x100) {
            node->sprite->flag.visible = visible;
        }
        if ((flags & 0xF0) != 0x10) {
            node->next                                             = gMessage[bank].lists[gMessage[bank].flags.listNo].head;
            gMessage[bank].lists[gMessage[bank].flags.listNo].head = node;
        } else if (node != 0) {
            OS_FreeToHeap(0, -1, node);
        }
    }
    if (string.buf != 0) {
        OS_FreeToHeap(0, -1, string.buf);
        string.buf = 0;
    }
}
