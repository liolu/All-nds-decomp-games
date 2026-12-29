/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 radius;
} Sphere;

typedef struct {
    Sphere *sphere;
    s32 unk4;
} Slot;

typedef struct {
    s32 bone;
    s32 radius;
} Bone;

typedef struct {
    u8 unk0;
    u8 unk1[2];
    u8 unk_03[9];
} Motion;

typedef struct {
    u8 unk_00[0x93];
    u8 unk93;
} Entity;

typedef struct {
    Entity *unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7_0 : 4;
    u8 unk7_4 : 1;
    u8 pad8[5];
    u8 unkD_0 : 5;
    u8 unkD_5 : 1;
    u8 padE[0x16];
    Motion *unk24;
    u8 pad28[0x30];
    s16 unk58;
    s16 unk5A;
    u8 pad5C[0x14];
    s16 unk70;
    u8 pad72[0x46];
    s16 unkB8;
    s16 unkBA;
    u8 padBC[4];
    Slot unkC0[5];
    Slot unkE8[5];
    u8 pad110[0xB4];
    Bone *unk1C4;
} Obj;

void func_02084564(Obj *, Sphere *, u8);

void func_02084430(Obj *arg0) {
    u8 i;

    if (arg0->unkD_5 || arg0->unk7_4) {
        arg0->unk70 = 0;
    } else {
        arg0->unk70 = 1;
        for (i = 0; i < arg0->unkBA; i++) {
            Sphere *sphere = arg0->unkE8[i].sphere;
            sphere->radius = arg0->unk1C4[i].radius;
            func_02084564(arg0, sphere, arg0->unk1C4[i].bone);
        }
    }
    if (arg0->unk5 & 2) {
        if (arg0->unk58 != 0) {
            arg0->unk5A = 0;
            arg0->unkB8 = 0;
            for (i = 0; i < 2; i++) {
                u8 bone = arg0->unk24[arg0->unk0->unk93].unk1[i];
                if (bone != 0xFF) {
                    Sphere *sphere = arg0->unkC0[arg0->unkB8].sphere;
                    sphere->radius = 500;
                    func_02084564(arg0, sphere, bone);
                    arg0->unk5A++;
                    arg0->unkB8++;
                }
            }
        }
    } else {
        arg0->unk58 = 0;
    }
}
