/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[8];
    u32 gameId;        /* 0x08 */
    u16 unk0c;         /* 0x0c */
    u16 unk0e;         /* 0x0e */
    u16 unk10;         /* 0x10 */
    u16 unk12;         /* 0x12 */
    u16 unk14;         /* 0x14 */
    u16 unk16;         /* 0x16 */
    u16 unk18;         /* 0x18 */
    u8 unk_1a[0x18];
    u16 unk32;         /* 0x32 */
    u16 unk34;         /* 0x34 */
    u16 unk36;         /* 0x36 */
    u8 unk_38[8];
    s32 state;         /* 0x40 */
    s32 mode;          /* 0x44 */
    s32 unk48;
    s32 (*accept)(void *arg); /* 0x4c */
    u16 connected;     /* 0x50 */
    u8 pad52[6];
    u32 seed;          /* 0x58 */
    u16 unk5c;         /* 0x5c */
    u16 unk5e;         /* 0x5e */
} Wireless;

extern void (*data_0213ad20)(const char *format, ...);

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u8 unk_00[0x174];
    u8 path;           /* 0x174 */
    s16 goalX;         /* 0x176 */
    s16 goalZ;         /* 0x178 */
} Entity;

typedef struct {
    u8 unk_00[0xf74];
    Vec playerPos;     /* 0xf74 */
} Game;

extern Entity *data_027e000c;
extern Game data_02143cc0;
extern Vec data_02144c34;
s32 func_020d998c(s32 range, Vec *pos, s32 step);

s32 func_020d9650(void) {
    if ((data_027e000c->path & 0x1F) < 4) {
        data_027e000c->path |= func_020d998c(0x5E8, &data_02144c34, data_027e000c->path & 0x1F) << 5;
        if ((data_027e000c->path & 0x1F) == 3) {
            if ((data_027e000c->path & 0x20) == 0) {
                data_027e000c->goalX = data_02143cc0.playerPos.x;
                data_027e000c->goalZ = data_02143cc0.playerPos.z;
                data_027e000c->path++;
                data_027e000c->path &= 0xDF;
                return 1;
            }
            data_027e000c->path++;
            data_027e000c->path &= 0xDF;
            return 0;
        }
        data_027e000c->path++;
        return 2;
    }
    data_027e000c->path++;
    if ((data_027e000c->path & 0x1F) > 15) {
        data_027e000c->path &= 0xC0;
    }
    return 2;
}
