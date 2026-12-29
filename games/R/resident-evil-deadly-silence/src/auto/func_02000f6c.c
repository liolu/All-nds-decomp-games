/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_021190c8[][10];
extern s32 data_02118f48[];
extern s32 data_02118fc8[];
extern s32 data_02119048[];

typedef struct {
    u8 unk_00[0x1FC];
    u32 bit0 : 1;
    u32 easy : 1;
    u32 bits2 : 17;
    u32 boost : 1;
} Save;

typedef struct {
    u8 unk_00[4];
    u8 rebirth;
} Mode;

typedef struct {
    u8 unk_00[0xF4D];
    u8 character;
} World;

typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Weapon;

extern Save data_0213bb18;
extern Mode data_0213ad48;
extern World data_02143cc0;
extern Weapon data_0213bdcc;
s32 func_020fec4c(s32 a, s32 b);

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

static inline s32 Mul(s64 a, s64 b) {
    return (s32) ((a * b + 0x800) >> 12);
}

static inline s32 MulFx(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

/* Final damage of a hit. */
s32 func_02000f6c(s32 kind, s32 damage, s32 weapon) {
    s32 value;

    if (data_0213bb18.boost) {
        damage += damage / 2;
    }
    if (data_0213ad48.rebirth != 0) {
        value = ToFx32(damage);
        value = MulFx(value, data_021190c8[data_02143cc0.character][weapon]);
        if (weapon == 9) {
            value = Mul(value, 0x555);
        }
        if (data_0213bb18.easy == 1) {
            value = func_020fec4c(value, data_02118f48[kind]);
        } else {
            value = func_020fec4c(value, data_02118fc8[kind]);
        }
        if (kind == 0xC && weapon == 1) {
            value /= 2;
        }
        damage = (s32) ((f32) (value + 0xFFF) / 4096.0f);
    } else if ((data_0213bdcc.flags & 0x10000) || (data_0213bdcc.flags & 0x40000)) {
        value  = Mul(ToFx32(damage), 0x1CCC);
        damage = (s32) ((f32) value / 4096.0f);
    } else if (data_0213bdcc.flags & 0x20000) {
        value = ToFx32(damage);
        value = MulFx(value, data_02119048[kind]);
        if (weapon == 2) {
            value = Mul(value, 0x1800);
        }
        if (data_02143cc0.character == 0 && (kind == 0x12 || kind == 0xD)) {
            value = Mul(value, 0xCCC);
        }
        damage = (s32) ((f32) value / 4096.0f);
    }
    return damage;
}
