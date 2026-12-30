#include "m2c.h"

typedef struct {
    s32 v[12];
} Quad;

typedef struct {
    s32 unk_00[7];
    f32 unk_1C;
    s16 kind;
    u8 active;
} Param;

typedef struct {
    s32 unk_00[5];
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;
} Sprite;

typedef struct {
    u8 unk_000[0x2A8];
    s16 unk_2A8;
    s16 unk_2AA;
    s16 unk_2AC;
    u8 unk_2AE[0x52];
    u8 unk_2FC;
    s16 unk_2FE;
    u8 unk_300[8];
    Quad quad308[11];
    Quad quad518;
    Quad quad548;
    Quad quad578[4];
    Quad quad638;
    Quad quad668;
    Quad quad698;
    Quad quad6C8;
    Quad quad6F8;
    Quad quad728;
    Quad quad758;
    Quad quad788;
    Quad quad7B8;
    s32 unk_7E8[3];
    Quad quad7F4;
    Quad quad824;
    Param param854[11];
    Param param9E0;
    Param paramA04[4];
    Param paramA94;
    Param paramAB8;
    Param paramADC[2];
    Param paramB24;
    s32 unk_B48;
    Param paramB4C;
    f32 unk_B70;
    Param paramB74;
    Param paramB98;
    s32 unk_BBC;
    u8 unk_BC0;
    Sprite sprite;
    s32 unk_BE4;
} Obj;

void func_ov034_02206e80(Obj *, s32, s32, Quad *, Param, s32, f32);
void func_ov034_022077c4(Obj *, s32, s32, Quad *, Param, s32, f32);

void func_ov034_02203f24(Obj *arg0, s32 mtx) {
    s32 i;
    s32 j;

    *(volatile u32 *) 0x040004C0 = 0x7fff7fff;
    *(volatile u32 *) 0x040004C4 = 0x7FFF;
    func_ov034_02206e80(arg0, 6, 0x15, &arg0->quad548, arg0->param9E0, mtx, 1.0f);
    for (i = 0; i < 11; i++) {
        if (arg0->param854[i].active != 0) {
            func_ov034_02206e80(arg0, 6, (s16) i, &arg0->quad308[i], arg0->param854[i], mtx, 1.0f);
        }
    }
    if (arg0->unk_2FC != 0) {
        for (j = 0; j < 2; j++) {
            if (arg0->paramADC[j].kind != -1) {
                func_ov034_02206e80(arg0, 6, arg0->paramADC[j].kind, &arg0->quad668, arg0->paramADC[j], mtx, 1.0f);
            } else if (j == 0) {
                func_ov034_02206e80(arg0, 6, 0x14, &arg0->quad668, arg0->paramADC[0], mtx, 1.0f);
            }
        }
    }
    if (arg0->unk_2FC == 0 && arg0->unk_2AC == 9) {
        func_ov034_02206e80(arg0, 6, 0x16, &arg0->quad698, arg0->paramB4C, mtx, arg0->unk_B70);
    } else if (arg0->unk_2FC == 0 && arg0->unk_2AC == 1 && arg0->unk_2A8 == 2) {
        func_ov034_02206e80(arg0, 6, 0x17, &arg0->quad6C8, arg0->paramB4C, mtx, 1.0f);
    }
    func_ov034_022077c4(arg0, 6, 0x18, &arg0->quad518, arg0->paramA94, mtx, 1.0f);
}
