/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 pad0[0xD];
    u8 unkD;
    u16 x;
    s16 y;
    u16 z;
    s16 angle;
} Warp;

typedef struct {
    u8 unk_00;
    u8 state;
    u8 unk_02[0x8E];
    u8 bits0 : 4;
    u8 unk90_4 : 1;
    u8 pad91[3];
    u8 unk94;
} Unk213B890;

typedef struct {
    u8 pad0[0xF74];
    s32 x;
    s32 y;
    s32 z;
    u8 unk_f80[0x54];
    u8 unkFD4;
} GameWork;

typedef struct {
    u8 pad0[0x80];
    s16 x;
    s16 y;
    s16 z;
    s16 unk86;
    s16 angle;
    u8 unk_8a[0x54];
    s16 floor;
} Player;

typedef struct {
    u8 pad0[0x850];
    s32 unk850;
    s32 unk854;
} Unk2147CC0;

typedef struct {
    u8 pad0[0x74];
    u16 flags;
} Display;

typedef struct {
    u8 pad0[0x1C8];
    u8 unk1C8;
} Unk213BB18;

void func_02055af8(void);
void func_0207164c(void);
void func_02071d10(void);
void func_02079174(void);
void func_02079220(void);
void func_0207923c(void);
void func_02087d68(void);
void func_02087e4c(u16);
void func_02087e64(u16);
void func_020af1e0(void);
void func_020b3a00(void *, s32);
extern Unk213B890 data_0213b890;
extern Warp *data_0213ad2c;
extern u8 data_0213ad48[];
extern u16 data_0213ad98;
extern GameWork data_02143cc0;
extern Player data_02144bc0;
extern Unk2147CC0 data_02147cc0;
extern u8 data_0213be00[];
extern Display data_0213daa8;
extern Unk213BB18 data_0213bb18;
extern u8 data_0213b2b4[];

void func_020716cc(void) {
    Warp *warp;

    if (data_0213b890.state != 0) {
        return;
    }
    func_02071d10();
    if (data_0213ad2c->unkD != 0xFF || data_0213ad48[4] == 0) {
        warp                 = data_0213ad2c;
        data_02143cc0.x      = warp->x;
        data_02143cc0.y      = warp->y;
        data_02143cc0.z      = warp->z;
        data_02144bc0.angle  = warp->angle;
        data_02144bc0.floor  = warp->y;
        data_02143cc0.unkFD4 = 0;
        data_02144bc0.x      = warp->x;
        data_02144bc0.y      = warp->y;
        data_02144bc0.z      = warp->z;
        func_02087e64(data_0213ad98);
        func_02055af8();
        func_0207164c();
        data_02147cc0.unk850 = data_02147cc0.unk854;
        func_02087e4c(data_0213ad98);
        func_02087d68();
        func_020b3a00(data_0213be00, 0x7D);
        data_0213daa8.flags = 0x3FF;
        func_020af1e0();
    }
    data_0213bb18.unk1C8 &= ~8;
    data_0213b890.unk94 = 0;
    func_02079174();
    if (data_0213b890.unk90_4) {
        func_0207923c();
        func_02079220();
        data_0213b890.unk90_4 = 0;
    }
    data_0213b2b4[0xB4] = 2;
}
