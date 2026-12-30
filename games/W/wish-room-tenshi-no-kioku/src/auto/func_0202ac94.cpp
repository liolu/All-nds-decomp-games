#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

struct Child {
    virtual ~Child();
};

struct Obj {
    virtual void v0(s32);
    virtual void v1(s32);
    virtual void v2(s32);
    virtual void v3(s32);
    virtual void v4(s32);
    virtual void v5(s32);
    virtual void v6(s32);
    virtual void v7(s32);
    virtual void v8(s32);
    virtual void v9(s32);
    virtual void v10(s32);

    s8 pad_00004[0x164];
    s8 camera[0x54];
    s8 world[4];
    s8 pad_001C0[0x58];
    s8 unk_00218[4];
    s8 pad_0021C[0x124];
    s32 result;
    s32 state;
    s8 pad_00348[0x8];
    s32 unk_00350;
    s32 unk_00354;
    s16 unk_00358;
    s16 unk_0035A;
    s8 pad_0035C[0x4];
    s32 room;
    s32 door;
    s8 pad_00368[0x8];
    s8 unk_00370[4];
    s8 pad_00374[0x1429C];
    s32 unk_14610;
    s8 pad_14614[0x2];
    s16 unk_14616;
    s8 pad_14618[0x24];
    Child *child;
    s8 pad_14640[0x4];
    s8 unk_14644[4];
    s8 pad_14648[0xEC0];
    Vec3 unk_15508;
    Vec3 unk_15514;
    s8 pad_15520[0xC];
    Vec3 unk_1552C;
    void *unk_15538;
    s8 pad_1553C[0x1C];
    s8 unk_15558;
    s8 pad_15559[0x7];
    s16 *unk_15560;
    s8 pad_15564[0x2];
    s16 unk_15566;
    s16 unk_15568;
    s16 itemCount;
    s16 items[36];
    s16 itemOwned[12];
    s16 unk_155CC;
    s8 pad_155CE[0xE];
    s16 unk_155DC;
    s8 pad_155DE[0xC6];
    u16 unk_156A4;
    s8 pad_156A6[0x8];
    s16 unk_156AE;
    s8 pad_156B0[0x4];
    s8 unk_156B4;
};

extern "C" {
void func_02005f30(void *, s32);
void func_02028320(Child *, s32);
s32 func_020285e4(Child *, s32, s16);
void func_0202aff4(Obj *);
void func_0202c9a8(Obj *);
void func_0202ec64(Obj *);
void func_0202f224(Obj *);
void func_0202f73c(Obj *);
void func_02036888(void *, s32);
void func_020502d8(void *, s32, s32, s32);
s32 func_02054d1c(void *, s32);
void func_02081740(void *, s32, s32, s32, s32, s32, s32);
void func_0208a3ac(void *, s32);
void func_02097390(void *);
void func_0209bdfc(void *);
void func_0209be04(void *);
void func_0209be14(void *);
Vec3 *func_0209f5c0(void *);
void func_020b3c28(void *);
extern u8 data_020fde94[];
extern u8 data_020fe2d4[];
extern u8 data_020ffd7c[];
extern u8 data_02102044[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];

static inline void Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void func_0202ac94(Obj *self) {
    self->unk_15568 = 0;
    func_0209bdfc(self->world);
    func_0209be04(self->world);
    func_0209be14(self->world);
    switch (self->state) {
        case 0:
            if (func_02054d1c((u8 *) self->child + 0x4C, 1) != 0) {
                func_02005f30(data_020fde94, 0);
                self->state = 1;
            }
            self->unk_156B4 = 1;
        case 1:
            func_0202c9a8(self);
            self->state = 2;
        case 2:
            func_0202aff4(self);
            Copy(&self->unk_15514, func_0209f5c0(self->camera));
            Copy(&self->unk_1552C, &self->unk_15514);
            Copy(&self->unk_15508, &self->unk_15514);
            self->state = 5;
            break;
        case 5: {
            s32 started = 0;

            self->unk_15566 = 0;
            if (self->unk_155CC == 0 && func_020285e4(self->child, 1, self->door) != 0) {
                func_02028320(self->child, 0xFFFF);
                started         = 1;
                self->result    = 1;
                self->state     = 5;
                self->unk_15558 = 0;
                self->unk_15566 = 1;
                self->unk_155CC = 1;
                self->unk_156B4 = 0;
                func_02097390(data_02104738);
            }
            if (started == 0) {
                self->state = 3;
            }
            break;
        }
        case 3:
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0, 1, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 2, 0, 1, 0);
            self->state = 4;
            break;
        case 4:
            if (func_02054d1c((u8 *) self->child + 0x4C, 1) != 0) {
                self->state = 6;
            }
            break;
        case 6:
            self->unk_00354 = 0xE;
            self->unk_00358 = 3;
            self->unk_0035A = 0xA;
            self->state     = 7;
            func_0208a3ac(data_02102044, 1);
            self->v10(0);
            func_020b3c28(data_020fe2d4);
            func_02036888(self->unk_15538, self->room);
            func_0202f224(self);
            func_0202ec64(self);
            self->v10(0);
            self->unk_15568 = 1;
            func_0202f73c(self);
            break;
        case 7:
            self->state = 8;
            func_020502d8(data_020ffd7c, 0, 0, 1);
            func_020502d8(data_020ffd7c, 1, 0, 1);
            self->v10(0);
        case 8:
            self->result = 1;
            self->state  = 0;
            self->v10(0);
            break;
    }
}
}
