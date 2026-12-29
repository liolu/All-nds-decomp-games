/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0214dbc0;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk6;

typedef struct {
    u8 unk_00[0x8];
    s8 unk_08;
} Unk5;

typedef struct {
    s8 unk_00;
    s8 unk_01;
    u8 unk_02[0x7];
    u8 unk_09;
    u8 unk_0a[0x14];
    s16 unk_1e;
} Unk4;

typedef struct {
    u8 unk_00[0x928];
    s32 unk_928;
} Unk3;

typedef struct {
    u8 unk_00[0xa4];
    s16 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0xf99];
    u8 unk_f99;
    u8 unk_f9a;
} Obj;

void func_020712b4();
M2C_UNK func_02070ecc();        /* extern */
M2C_UNK func_0207226c();                          /* extern */
M2C_UNK func_02087e4c();                     /* extern */
M2C_UNK func_02087e64();                     /* extern */
M2C_UNK func_020ad70c();                         /* extern */
M2C_UNK func_0210626c();     /* extern */
extern M2C_UNK data_0213ad48;
extern M2C_UNK data_0213ad50;
extern M2C_UNK data_0213ad98;
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_0213bf46;
extern M2C_UNK data_0213daa8;

extern M2C_UNK data_0214ccc0;
extern M2C_UNK data_0214dcc0;
extern M2C_UNK data_0214e5ec;

typedef struct {
    u8 unk_00[9];
    u8 unk9;
    u8 unk_0a[0x26];
    s32 x;
    s32 y;
    s32 z;
    s16 sx;
    s16 sy;
    s16 sz;
    s16 unk42;
    s16 rot;
} Player;

typedef struct {
    u8 unk_00[0xF44];
    Player player;
} Game;

extern Game data_02143cc0;

void func_020704dc(void) {
    s32 temp_r4;

    ((Obj *) &data_0214ccc0)->unk_f99 = (u8) (((Obj *) &data_0214ccc0)->unk_f99 + 1);
    ((Obj *) &data_0214ccc0)->unk_f9a = (u8) ((s32) ((Obj *) &data_0214ccc0)->unk_f99 % 3);
    ((Unk1 *) &data_0213daa8)->unk_74 = (u16) (((Unk1 *) &data_0213daa8)->unk_74 & ~0x40);
    switch (((Obj *) &data_0214ccc0)->unk_f9a) { /* irregular */
        default:
        case 0:
        case 2:
            ((Unk2 *) &data_0214dbc0)->unk_a4 = 0;
            func_0207226c(((Obj *) &data_0214ccc0)->unk_f9a);
            temp_r4 = ((Unk3 *) &data_0214dcc0)->unk_928;
            func_02070ecc(&data_0213bf46, &data_0214e5ec);
            func_0210626c(temp_r4, &data_0213bdcc, 0x26C);
            func_02070ecc(&data_0214e5ec, &data_0213bf46);
            func_020712b4();
            func_020ad70c(((Unk4 *) &data_0213ad98)->unk_1e);
            func_02070ecc(&data_0213ad50, &data_0214e5ec);
            ((Unk5 *) &data_0213ad48)->unk_08 = 0;
            ((Unk6 *) &data_0213bdcc)->unk_48 = (s32) (((Unk6 *) &data_0213bdcc)->unk_48 | 0x10000000);
            break;
        case 1:
            func_02087e64(0xA00);
            func_02087e4c(0x1700);
            ((Unk4 *) &data_0213ad98)->unk_00 = 0;
            ((Unk4 *) &data_0213ad98)->unk_01 = 0x17;
            ((Unk4 *) &data_0213ad98)->unk_09 = 1U;
            data_02143cc0.player.unk9         = ((Unk4 *) &data_0213ad98)->unk_09;
            data_02143cc0.player.sx           = 0xB50;
            data_02143cc0.player.sy           = 0;
            data_02143cc0.player.x            = data_02143cc0.player.sx;
            data_02143cc0.player.y            = data_02143cc0.player.sy;
            data_02143cc0.player.sz           = 0x2710;
            data_02143cc0.player.z            = data_02143cc0.player.sz;
    }
}
