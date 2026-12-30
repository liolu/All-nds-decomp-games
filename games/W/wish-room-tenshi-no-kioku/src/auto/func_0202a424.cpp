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
void func_02082ba8(void *, s32, s32);
void func_01ff98f8(void *);
void func_0202cc38(Obj *, s32);
void func_02090590(void *);
void func_020282ec(Child *);
void func_0209bcfc(void *);
void func_02055440(void *);
void *func_0208e438(void *, s16, s32);
void func_0207f3e4(void *, s32);
s32 func_0208de04(void *, s16, s32);
void func_02080864(void *);
void func_020989dc(void *, s32);
extern s32 data_020fdbc4;
extern u8 data_020fe758[];
extern s8 data_02104738[];
extern u8 data_021077c0[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];

s32 func_0202a424(Obj *self) {
    func_02082ba8(data_0210bc88, 0, 0xF);
    func_02082ba8(data_0210bc88, 1, 0xE);
    func_01ff98f8(self->unk_00218);
    func_0202cc38(self, 0);
    func_02090590(self->unk_14644);
    func_020282ec(self->child);
    delete self->child;
    func_0209bcfc(self->world);
    func_02055440((u8 *) self->child + 0x4C);
    for (s32 i = 0; i < 6; i++) {
        void *sprite = func_0208e438(data_021077c0, i + 0x28, 1);

        if (sprite != 0) {
            func_0207f3e4(sprite, 0);
        }
        func_0208de04(data_021077c0, i + 0x28, 1);
    }
    func_02080864(data_020fe758);
    func_020989dc(data_0211020c, -1);
    data_02104738[0x36] = 0;
    data_020fdbc4       = 0;
    self->unk_156AE     = -1;
    return 1;
}
}
