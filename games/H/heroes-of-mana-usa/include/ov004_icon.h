/* Three-axis icon object of overlay 4: position, scale and colour, built from a unit of the map. */
#ifndef OV004_ICON_H
#define OV004_ICON_H

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(s32 x) {
        v = x;
    }
};

struct V3 {
    Fx x;
    Fx y;
    Fx z;
    V3() {
        x.v = 0;
        y.v = 0;
        z.v = 0;
    }
    V3(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
    V3(s32 a, s32 b, s32 c) {
        x.v = a;
        y.v = b;
        z.v = c;
    }
};

struct Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    Color(u8 r_, u8 g_, u8 b_, u8 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};

typedef struct {
    u32 unk_00_0 : 11;
    u32 kind : 3;
    u32 unk_00_14 : 18;
    u32 unk_04_0 : 6;
    u32 sub : 3;
    u32 unk_04_9 : 23;
    u8 unk_08[0x39 - 0x8];
    u8 b39;
    u8 unk_3A[0x110 - 0x3A];
} Ov004Unit;

typedef struct {
    s32 v;
    u8 unk_04[0x10C];
} Ov004UnitS32;

struct Obj {
    void *vtbl;
    s32 id;
    u8 flag;
    u8 unk_09[3];
    s32 b39;
    Color col;
    u8 b14;
    u8 unk_15[0x60 - 0x15];
    s32 kind;
    Fx f64;
    Fx f68;
    V3 v6c;
    V3 v78;
    V3 v84;
    V3 pos;
    V3 pos0;
    Fx fa8;
    V3 scale;
    s16 hb8;
    u8 unk_BA[2];
    s32 arg;
};

extern "C" {
extern u8 data_ov004_020ce490[];
extern Ov004Unit data_ov003_020b0cf0[];
extern Ov004UnitS32 data_ov003_020b0d30[];
extern Ov004UnitS32 data_ov003_020b0d34[];
extern Ov004UnitS32 data_ov003_020b0d38[];
void BattleUnit_LoadPaletteThunk(Obj *);
void BattleUnit_UpdateDirectionVectors(Obj *);
void BattleUnit_ApplyColorTint(Obj *);
Obj *BattleUnit_Construct(Obj *o, s32 id, s32 arg);
}

#endif
