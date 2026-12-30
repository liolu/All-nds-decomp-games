/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
typedef signed short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;

typedef struct {
    s32 x;
    s32 pad4;
    s32 y;
    s32 m[4];
    u8 pad1c[0x24 - 0x1c];
    u16 ang;
    u8 pad26[0x2a - 0x26];
    u16 act;
    u8 pad2c[0x3c - 0x2c];
    u32 lo : 8;
    u32 on : 1;
    u32 hi : 23;
} Obj;

typedef struct {
    u8 pad[0x50e];
    u16 b0 : 1;
    u16 b1 : 1;
    u16 rest : 14;
} Unit;

typedef struct {
    u16 n;
    u16 pad;
    Unit *units;
} G;

extern G data_ov111_020ec4c0;
extern Obj data_ov111_020e7b98[];
extern s16 data_02032b88[];
void WorldMap_WrapMapPosition(s32 *, s32 *);
void WorldMap_DrawAffineSprite(s32, s32, s32, s32, s32 *, s32);

void WorldMap_DrawMinimapMarkers(void) {
    s32 sn;
    s32 i;
    s32 k;
    s32 a;
    s32 b;
    s32 idx;
    s32 cs;

    k = 0;
    for (i = 0; i < data_ov111_020ec4c0.n; i++) {
        if (data_ov111_020e7b98[i].on == 1) {
            if (data_ov111_020e7b98[i].act != 0 && data_ov111_020ec4c0.units[i].b1) {
                a = data_ov111_020e7b98[i].x;
                b = data_ov111_020e7b98[i].y;
                WorldMap_WrapMapPosition(&a, &b);
                a                           = ((a >> 10) << 8) / 512 + 128;
                b                           = ((b >> 10) * 192) / 512 + 96;
                idx                         = ((u16) -data_ov111_020e7b98[i].ang >> 4) * 2;
                sn                          = data_02032b88[idx];
                cs                          = data_02032b88[idx + 1];
                data_ov111_020e7b98[i].m[0] = cs;
                data_ov111_020e7b98[i].m[1] = sn;
                data_ov111_020e7b98[i].m[2] = -sn;
                data_ov111_020e7b98[i].m[3] = cs;
                WorldMap_DrawAffineSprite(a, b, 1, 2, data_ov111_020e7b98[i].m, k);
                k++;
            }
        }
    }
}
