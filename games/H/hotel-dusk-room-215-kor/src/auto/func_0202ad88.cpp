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

typedef struct {
    s8 unk_00[6];
    s16 unk_06;
    s8 unk_08[2];
    s16 unk_0A;
    u8 unk_0C;
    s8 unk_0D;
    s16 unk_0E;
    s8 unk_10[0x26];
    s8 unk_36;
} Global;

extern "C" {
void func_02083478(void *, s32, s32);
void func_01ff98f8(void *);
void func_0202d054(Obj *, s32);
void func_02091c80(void *);
void func_02028c84(Child *);
void func_0209d7a0(void *);
void func_02055914(void *);
void *func_0208fd04(void *, s16, s32);
void func_0207fcb4(void *, s32);
s32 func_0208f6d0(void *, s16, s32);
void func_02081134(void *);
void func_0209a47c(void *, s32);
extern s32 data_020fdb04;
extern u8 data_020fe69c[];
extern s8 data_02104afc[];
extern u8 data_02107bac[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];

s32 func_0202ad88(Obj *self) {
    func_02083478(data_0210c074, 0, 0xF);
    func_02083478(data_0210c074, 1, 0xE);
    func_01ff98f8(self->unk_00218);
    func_0202d054(self, 0);
    func_02091c80(self->unk_14644);
    func_02028c84(self->child);
    delete self->child;
    func_0209d7a0(self->world);
    func_02055914((u8 *) self->child + 0x4C);
    for (s32 i = 0; i < 6; i++) {
        void *sprite = func_0208fd04(data_02107bac, i + 0x28, 1);

        if (sprite != 0) {
            func_0207fcb4(sprite, 0);
        }
        func_0208f6d0(data_02107bac, i + 0x28, 1);
    }
    func_02081134(data_020fe69c);
    func_0209a47c(data_021105f8, -1);
    data_02104afc[0x36] = 0;
    data_020fdb04       = 0;
    self->unk_156AE     = -1;
    return 1;
}
}
