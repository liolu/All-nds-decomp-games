/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x68];
    u16 unk_68;
    u16 unk_6a;
} Unk5;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04[0x5];
    u8 unk_09;
    u8 unk_0a[0x2];
    u8 unk_0c;
    u8 unk_0d;
    u8 unk_0e;
    u8 unk_0f;
    u8 unk_10[0xc];
    u16 unk_1c;
    u16 unk_1e;
} Unk4;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk3;

typedef struct {
    u8 unk_00[0x88];
    s16 unk_88;
} Unk2;

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
    u8 unk_f4e[0x26];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Unk1;

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
    u8 unk_04;
    u8 unk_05[0x3];
    s16 unk_08;
    s16 unk_0a;
    s16 unk_0c;
    u8 unk_0e[0x250];
    u8 unk_25e;
    u8 unk_25f;
    u8 unk_260;
    u8 unk_261;
    u8 unk_262;
    u8 unk_263;
    u8 unk_264;
    u8 unk_265;
    u8 unk_266;
} Obj;

void func_02070ecc(M2C_UNK, M2C_UNK);

void func_020711e0(void) {
    ((Obj *) &data_0213bdcc)->unk_08 = (s16) ((Unk1 *) &data_02143cc0)->unk_f74;
    ((Obj *) &data_0213bdcc)->unk_0a = (s16) ((Unk1 *) &data_02143cc0)->unk_f7c;
    ((Obj *) &data_0213bdcc)->unk_0c = (s16) ((Unk2 *) &data_02144bc0)->unk_88;
    ((Obj *) &data_0213bdcc)->unk_04 = (u8) ((Unk3 *) &data_02144cc0)->unk_04;
    ((Obj *) &data_0213bdcc)->unk_03 = (u8) ((Unk1 *) &data_02143cc0)->unk_f4d;
    func_02070ecc((s32) &data_0213ad50, (s32) &data_0213bf46);
    ((Obj *) &data_0213bdcc)->unk_25e = (u8) ((Unk4 *) &data_0213ad98)->unk_00;
    ((Obj *) &data_0213bdcc)->unk_25f = (u8) ((Unk4 *) &data_0213ad98)->unk_01;
    ((Obj *) &data_0213bdcc)->unk_260 = (u8) ((Unk4 *) &data_0213ad98)->unk_02;
    ((Obj *) &data_0213bdcc)->unk_261 = (u8) ((Unk4 *) &data_0213ad98)->unk_03;
    ((Obj *) &data_0213bdcc)->unk_262 = (u8) ((Unk4 *) &data_0213ad98)->unk_09;
    ((Obj *) &data_0213bdcc)->unk_263 = (u8) ((Unk4 *) &data_0213ad98)->unk_0c;
    ((Obj *) &data_0213bdcc)->unk_264 = (u8) ((Unk4 *) &data_0213ad98)->unk_0d;
    ((Obj *) &data_0213bdcc)->unk_265 = (u8) ((Unk4 *) &data_0213ad98)->unk_0e;
    ((Obj *) &data_0213bdcc)->unk_266 = (u8) ((Unk4 *) &data_0213ad98)->unk_0f;
    ((Unk5 *) &data_0213bfcc)->unk_68 = (u16) ((Unk4 *) &data_0213ad98)->unk_1c;
    ((Unk5 *) &data_0213bfcc)->unk_6a = (u16) ((Unk4 *) &data_0213ad98)->unk_1e;
}
