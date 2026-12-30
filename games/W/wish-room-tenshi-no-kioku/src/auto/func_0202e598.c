#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00000[4];
    u8 view[0x164];
    u8 actor[0x54];
    u8 map[0x184];
    s32 result;
    s32 state;
    u8 pad_00348[0x18];
    s32 roomId;
    u8 pad_00364[0xC];
    u8 chars[0x14288];
    s32 unk_145F8;
    u8 pad_145FC[8];
    s32 unk_14604;
    s32 unk_14608;
    s32 unk_1460C;
    s32 unk_14610;
    u8 pad_14614[0x20];
    s16 unk_14634;
    s16 unk_14636;
    s16 unk_14638;
    s16 unk_1463A;
    void *script;
    u8 pad_14640[4];
    u8 unk_14644[0xED0];
    Vec3 pos0;
    Vec3 pos1;
    Vec3 pos2;
    void *unk_15538;
    u8 pad_1553C[0xC];
    s32 unk_15548;
    s32 unk_1554C;
    s32 unk_15550;
    u8 pad_15554[6];
    s16 unk_1555A;
    s16 unk_1555C;
    u8 pad_1555E[0x78];
    u8 unk_155D6[3];
    s8 unk_155D9;
    u8 pad_155DA[0xD4];
    s16 unk_156AE;
} Scene;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    u8 pad_08[0x2E];
    s8 unk_36;
} Work;

void *func_0209be0c();
void *func_0209be1c();
Vec3 *func_0209f5c0();
f32 func_0209f5cc();
s32 func_0209c98c();
s32 func_020d096c();
s32 func_01ff8f40();
s32 func_0202e474(Scene *, s16);
s32 func_0209d4e8(void *, s32, Vec3 *, f32, s32, f32);
void func_0208a258(void *, u16, s32);
void func_0208aaf0();
s16 func_0208a12c();
void func_020b3bc0();
void func_020b3bf0();
extern u8 data_020eda98[];
extern u8 data_020edaa0[];
extern u8 data_020fe2d4[];
extern u8 data_02102044[];

void func_0202e598(Scene *self) {
    void *walls = func_0209be0c(self->map);
    void *doors = func_0209be1c(self->map);
    Vec3 pos    = *func_0209f5c0(self->actor);
    f32 angle   = func_0209f5cc(self->actor);
    s32 i;

    self->unk_145F8 = -1;
    self->unk_14636 = -1;
    for (i = 0; i < 2; i++) {
        s32 found = 0;
        Vec3 hit;
        char name[0x20];

        if (func_0209c98c(walls, &pos, &hit, name, 1, i) >= 0) {
            if (func_020d096c(name, data_020eda98, 6) == 0 && func_01ff8f40(name[6]) != 0 && func_01ff8f40(name[7]) != 0) {
                s32 door = (name[6] - '0') * 10 + (name[7] - '0');

                self->unk_14636 = door;
                if (func_0202e474(self, door) != 0 && func_0209d4e8(doors, door, &pos, angle, 0xF000, 0.7853982f) != 0) {
                    self->unk_145F8 = door;
                    found           = 1;
                }
            }
            if (self->unk_15548 == 1) {
                if (self->unk_1463A >= 0) {
                    func_0208a258(data_02102044, self->unk_1463A, 1);
                    self->unk_1463A = -1;
                }
                func_0208aaf0(data_02102044, 1, 1);
                self->unk_1463A = func_0208a12c(data_02102044, 1, 0, 0x2E, data_020edaa0, self->unk_14636);
                func_0208aaf0(data_02102044, 1, 0);
            }
        } else if (self->unk_15548 == 1) {
            if (self->unk_1463A >= 0) {
                func_0208a258(data_02102044, self->unk_1463A, 1);
                self->unk_1463A = -1;
            }
        }
        if (found != 0) {
            break;
        }
    }
    if (self->unk_145F8 >= 0) {
        func_020b3bc0(data_020fe2d4, 1);
    } else {
        func_020b3bf0(data_020fe2d4, 1);
    }
}
