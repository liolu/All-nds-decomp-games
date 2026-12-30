#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Prop {
    struct {
        s32 kind;
        s16 *value;
    } h;
    void *object;
};

struct Node {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Prop Get(s32 id);
};

struct Child {
    s8 pad_00[0x4C];
    s8 unk_4C[0x290];
};

struct Item {
    s16 id;
    s16 room;
    s8 pad_04[0x18];
    char name[0x10];
    s16 x;
    s16 y;
};

struct ItemPos {
    s16 x;
    s16 y;
};

struct Palette {
    s8 unk_00[0x20];
};

struct First {
    s8 pad_00000[4];
};

struct Second {
    s8 unk_00004[8];
};

struct Obj : First, Second {
    s8 unk_0000C[0x15C];
    s8 camera[0x54];
    s8 world[0x5C];
    s8 unk_00218[0x128];
    s32 result;
    s32 state;
    s8 pad_00348[4];
    s32 unk_0034C;
    s32 unk_00350;
    s32 unk_00354;
    s16 unk_00358;
    s16 unk_0035A;
    struct Second *unk_0035C;
    s32 room;
    s32 door;
    s8 pad_00368[0x4];
    f32 unk_0036C;
    s8 unk_00370[0x14288];
    s32 unk_145F8;
    s8 pad_145FC[4];
    s32 unk_14600;
    s32 unk_14604;
    s32 unk_14608;
    s32 unk_1460C;
    s32 unk_14610;
    s8 pad_14614[0x2];
    s16 unk_14616;
    s8 pad_14618[0x24];
    Child *child;
    s32 unk_14640;
    s8 unk_14644[0xEC4];
    Vec3 unk_15508;
    Vec3 unk_15514;
    s8 pad_15520[0xC];
    Vec3 unk_1552C;
    void *unk_15538;
    s32 unk_1553C;
    s8 pad_15540[0x18];
    s8 unk_15558;
    s8 pad_15559[0x7];
    s16 *unk_15560;
    s8 pad_15564[0x2];
    s16 unk_15566;
    s16 unk_15568;
    s16 itemCount;
    s16 items[12];
    ItemPos itemPos[12];
    s16 itemOwned[12];
    s16 unk_155CC;
    s8 pad_155CE[0xE];
    s16 unk_155DC;
    s8 pad_155DE[0x6];
    Palette palettes[6];
    u16 unk_156A4;
    s16 unk_156A6;
    f32 unk_156A8;
    s8 unk_156AC;
    s16 unk_156AE;
    s8 pad_156B0[0x4];
    s8 unk_156B4;
};

struct Global {
    s8 unk_00[6];
    s16 unk_06;
    s8 unk_08[2];
    s16 unk_0A;
};

struct Record {
    u16 id;
};

struct Task {
    s32 unk_00;
};

extern "C" {
s16 func_020989ec(Global *);
s16 func_02098a04(Global *);
void func_02099d2c(Record *, s32, u32);
void func_02099e50(Record *);
void func_020382f0(s32);
void func_0209d694(void *, s32, s32);
void func_0209d8a0(void *);
void func_0209d8a8(void *);
void func_0209d8b8(void *);
void func_020301a8(void *, s32, s32, s32);
s32 func_0209dbe0(s32);
u16 func_020998c8(Record *);
s32 func_02099230(Record *, s32);
void func_020d066c(char *, const char *, ...);
void func_0209bb68(const char *, ...);
s32 func_01ff9880(void *, const char *, const char *);
void func_020a0234(Task *, void *);
void func_020a0248(Task *, s32, s32, s32, void *);
void func_020a023c(Task *);
void func_02091bd8(void *, s32);
s16 func_020b6f18(void *);
Item *func_020b6f2c(void *, s32);
s32 func_020d09c0(const char *, const char *);
void func_0209204c(void *, s16, const char *);
Child *func_02004e88(s32);
Child *func_02028b08(Child *);
s32 func_02028bd8(Child *, void *, void *, void *, s16);
void func_02005f20(void *, s32);
s32 func_0209dbd0(u16);
s32 func_0209dc24(s32);
void func_02055190(void *, const char *);
void func_0203019c(void *, s16);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_0208f3e8(void *, s16, s32, s32, void *);
extern Global data_02104afc;
extern Record data_021105f8;
extern const char *data_020edf9c[];
extern const char data_020ee038[];
extern const char data_020ee050[];
extern const char data_020ee068[];
extern const char data_020ee06c[];
extern const char data_020ee070[];
extern const char data_020ee084[];
extern const char data_020ee098[];
extern const char data_020ee0ac[];
extern const char data_020ee0b0[];
extern const char data_020ee0b4[];
extern const char data_020ee0bc[];
extern u8 data_02100ddc[];
extern u8 data_020fddd4[];
extern u8 data_0210c074[];
extern u8 data_02107bac[];

s32 func_0202a5bc(Obj *self, Node *node) {
    char title[256];
    Prop prop;
    char path[64];
    char name[64];
    s32 area;
    s32 count;
    s32 i;

    self->room = 2;
    if (node != 0) {
        prop = node->Get(0x64);
        if (prop.h.kind == 10) {
            self->unk_15538 = prop.object;
        }
        prop = node->Get(0x32);
        prop = node->Get(0x67);
        if (prop.h.kind == 7) {
            self->unk_15560 = prop.h.value;
        }
    }
    self->room = func_020989ec(&data_02104afc);
    self->door = func_02098a04(&data_02104afc);
    func_02099d2c(&data_021105f8, self->room, 0);
    func_02099e50(&data_021105f8);
    func_020382f0(self->room);
    func_0209d694(self->world, self->room, -1);
    func_0209d8a0(self->world);
    func_0209d8a8(self->world);
    func_0209d8b8(self->world);
    func_020301a8(self->unk_00004, 0x1E, 0x20, 0x20);
    area = func_0209dbe0(self->room);
    if (self->room == 0x2D) {
        s32 index;

        if ((int) data_021105f8.id < 9) {
            index = (s16) data_021105f8.id;
        } else if (func_020998c8(&data_021105f8) == 3) {
            index = (s16) data_021105f8.id;
        } else {
            index = 8;
        }
        func_020d066c(path, data_020ee038, area, area, data_020edf9c[index]);
        func_020d066c(name, data_020ee050, area, area, data_020edf9c[index]);
    } else if (self->room == 8) {
        func_020d066c(path, data_020ee038, area, area,
                      func_02099230(&data_021105f8, 0x1F) != 0 ? data_020ee068 : data_020ee06c);
        func_020d066c(name, data_020ee050, area, area,
                      func_02099230(&data_021105f8, 0x1F) != 0 ? data_020ee068 : data_020ee06c);
    } else if (self->room == 0x16) {
        func_020d066c(path, data_020ee038, area, area,
                      func_02099230(&data_021105f8, 0x1E) != 0 ? data_020ee068 : data_020ee06c);
        func_020d066c(name, data_020ee050, area, area,
                      func_02099230(&data_021105f8, 0x1E) != 0 ? data_020ee068 : data_020ee06c);
    } else {
        func_020d066c(path, data_020ee070, area, area);
        func_020d066c(name, data_020ee084, area, area);
    }
    func_0209bb68(data_020ee098, name);
    func_01ff9880(self->unk_00218, path, name);
    {
        Task task;

        func_020a0234(&task, self->world);
        func_020a0248(&task, self->room, 0, 0, self->unk_00218);
        func_020a023c(&task);
    }
    self->result    = 0;
    self->state     = 0;
    self->unk_0034C = 0;
    self->unk_00350 = 0x94;
    self->unk_00354 = 0x94;
    self->unk_0035C = self;
    self->unk_0036C = 17.6f;
    self->unk_1553C = 0;
    self->unk_14640 = 1;
    func_02091bd8(self->unk_14644, self->unk_14640);
    count           = func_020b6f18(data_02100ddc);
    self->itemCount = 0;
    for (i = 0; i < count; i++) {
        Item *item = func_020b6f2c(data_02100ddc, i);

        if (item->room == self->room) {
            const char *label = item->name;

            if (func_020d09c0(label, data_020ee0ac) == 0) {
                label = 0;
            } else if (func_020d09c0(label, data_020ee0b0) == 0) {
                label = data_020ee0b4;
            }
            func_0209204c(self->unk_14644, self->itemCount, label);
            self->itemPos[self->itemCount].x = item->x - 0x70;
            self->itemPos[self->itemCount].y = item->y - 0x70;
            self->items[self->itemCount]     = i;
            self->itemCount++;
        }
    }
    {
        Child *child = func_02004e88(0x2DC);

        if (child != 0) {
            child = func_02028b08(child);
        }
        self->child = child;
    }
    func_02028bd8(self->child, self->world, self->camera, self->unk_0000C, self->room);
    self->unk_15558 = 1;
    self->unk_14616 = 1;
    func_02005f20(data_020fddd4, 0);
    self->unk_145F8 = -1;
    self->unk_1460C = -1;
    self->unk_14610 = -1;
    self->unk_14604 = -1;
    self->unk_14608 = -1;
    self->unk_15566 = 0;
    {
        s32 day = func_0209dbd0(data_021105f8.id);

        func_020d066c(title, data_020ee0bc, day, func_0209dc24(self->room));
    }
    func_02055190(self->child->unk_4C, title);
    if (self->room == 0x2D) {
        func_0203019c(self->unk_00004, 2);
    } else {
        func_0203019c(self->unk_00004, 0);
    }
    self->unk_15568 = 0;
    func_02082010(data_0210c074, 0, 0x3F, 2, -16.0f, 1, 0);
    func_02082010(data_0210c074, 1, 0x3F, 2, -16.0f, 1, 0);
    for (int j = 0; j < 6; j++) {
        func_0208f3e8(data_02107bac, j + 0x28, 1, 0, &self->palettes[j]);
    }
    self->unk_156A6      = 1;
    self->unk_156A8      = 0.7f;
    self->unk_156AC      = 1;
    data_02104afc.unk_0A = -1;
    self->unk_156AE      = -1;
    return 1;
}
}
