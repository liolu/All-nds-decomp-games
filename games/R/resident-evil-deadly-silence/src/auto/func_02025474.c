/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef union {
    s32 all;
    u8 b[4];
} State;

typedef struct Boss {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    s16 *unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk_1c[0x14];
    Vec3 pos;
    s16 unk3C;
    s16 unk3E;
    s16 unk40;
    s16 unk42;
    s16 unk44;
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    s16 unk4E;
    s32 unk50;
    u8 unk54[0x2C];
    s16 unk80;
    u8 unk82;
    u8 unk83;
    u8 unk84;
    u8 pad85[0xB];
    State st;
    s16 unk94;
    u8 unk96;
    u8 unk97;
    u8 unk98;
    u8 pad99[7];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
    u8 unkA3;
    s16 unkA4;
    s16 unkA6;
    s16 unkA8;
    u16 unkAA;
    u16 unkAC;
    s16 unkAE;
    u8 padB0[0xC];
    u8 unkBC;
    u8 unkBD;
    u8 unkBE;
    u8 unkBF;
    u8 unkC0;
    u8 padC1[0xA8];
    u8 unk169;
    u8 pad16A[7];
    u8 unk171;
    u16 unk172;
    u8 pad174[2];
    s16 unk176;
    s16 unk178;
    s16 unk17A;
    s16 unk17C;
    u16 unk17E;
    s16 unk180;
    s16 unk182;
    s16 unk184;
    s16 unk186;
    s16 unk188;
    s16 unk18A;
    s16 unk18C;
    s16 unk18E;
    s16 unk190;
    s16 unk192;
    s16 unk194;
    s16 unk196;
    s16 unk198;
} Boss;

typedef struct {
    u8 unk_00[0xF44];
    Boss player;
} Game;

typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rng;

extern Rng data_027e0064;

static inline u32 Rand(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return data_027e0064.x >> 32;
}

static inline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

s32 func_01ffd2c4(s32 *, s32);
void func_01ffd504(s32);
void func_020559cc(Boss *, u8);
s32 func_02075738(u8, s32);
s32 func_0209109c(s32, s32, s32);
void func_020b8110(s32, s32);
void func_020017cc(s32);

s32 func_020d9650(void);
void func_02023d00(void);
void func_02023f5c(void);
void func_02023f60(void);
void func_02024118(void);
void func_02024248(void);
void func_020246ec(void);
void func_020248ac(void);
void func_02024a68(void);
void func_02024d80(void);

void func_02025474(void) {
    data_027e0024 = func_020d9650();
    if (data_027e0024 >> 1 == 0) {
        ((Boss *) data_027e000c)->unk17E &= 0xFFFE;
        ((Boss *) data_027e000c)->unk17E |= data_027e0024 & 1;
    }
    switch (((Boss *) data_027e000c)->st.b[2]) {
        case 0:
            func_02024d80();
            break;
        case 1:
            func_020559cc(((Boss *) data_027e000c), 3);
            ((Boss *) data_027e000c)->unk44 += (((Boss *) data_027e000c)->unk17E & 1) * func_01ffd2c4(&data_02144c34, 0x10);
            func_02024a68();
            func_01ffd504(0);
            break;
        case 2:
            func_020246ec();
            break;
        case 3:
            func_020559cc(((Boss *) data_027e000c), 2);
            ((Boss *) data_027e000c)->unk17C = 0x80;
            func_020248ac();
            break;
        case 4:
            func_020559cc(((Boss *) data_027e000c), 2);
            ((Boss *) data_027e000c)->unk44 += func_01ffd2c4(&data_02144c34, 0x30);
            func_02024a68();
            func_01ffd504(0);
            break;
        case 5:
            func_020559cc(((Boss *) data_027e000c), 3);
            ((Boss *) data_027e000c)->unk17C = 0x20;
            func_020248ac();
            break;
        case 6:
            func_02024248();
            break;
        case 7:
            func_02024118();
            break;
        case 8:
            func_02023f60();
            break;
        case 9:
            func_02023f5c();
            break;
        case 10:
            func_02023d00();
            break;
        case 11:
            func_020559cc(((Boss *) data_027e000c), 3);
            ((Boss *) data_027e000c)->unk44 += func_01ffd2c4(&data_02144c34, 0x10);
            func_02024a68();
            func_01ffd504(0);
            break;
    }
}
