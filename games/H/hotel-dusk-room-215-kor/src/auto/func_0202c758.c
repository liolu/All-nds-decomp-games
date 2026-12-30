#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s8 pad_00[0x4C];
    s8 unk_4C[4];
} Child;

typedef struct {
    s8 pad_00000[0x108];
    s8 unk_00108[0x60];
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
    s8 pad_00374[0x1428C];
    s32 unk_14600;
    s8 pad_14604[0xC];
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
    s8 pad_155CE[0xC];
    s8 unk_155DA;
    s8 pad_155DB;
    s16 unk_155DC;
    s8 pad_155DE[0xC6];
    u16 unk_156A4;
    s8 pad_156A6[0x8];
    s16 unk_156AE;
    s8 pad_156B0[0x2];
    s8 unk_156B2;
    s8 pad_156B3;
    s8 unk_156B4;
} Obj;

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

typedef struct {
    s8 kind;
    s16 value;
} Entry;

typedef struct {
    s8 unk_00[0x20];
    Vec3 pos;
    s32 angle;
} Door;

typedef struct {
    s16 id;
} Record;

void func_020a11bc(void *, Vec3 *);
s32 func_02098b14(Global *, Entry *);
s16 func_020989ec(Global *);
void func_02098a60(Global *, s16, s32);
void func_02098aac(Global *, Vec3 *, s32);
void func_0202cdbc(Obj *);
void func_020998c0(Record *, u16);
void func_0202a148(Child *);
void func_02099770(Record *);
void func_02099afc(Record *);
void func_0209a014(Record *);
s32 func_0209dbd0(u16);
s32 func_0209dc24(s32);
void func_020d066c(s8 *, void *, ...);
void func_02055914(void *);
void func_02055190(void *, s8 *);
void func_02098a90(Global *, s16);
Vec3 *func_020a1064(void *);
s32 func_020a1070(void *);
void func_0209a78c(Record *, s8);
void func_0209a274(Record *, s32);
void *func_0209d8c0(void *);
Door *func_0209f240(void *, s32);
void func_020a1160(void *, Vec3 *, s32);
void func_0202d054(Obj *, s32);
extern Global data_02104afc;
extern Record data_021105f8;
extern u8 data_020ee0bc[];

s32 func_0202c758(Obj *self) {
    s8 path[256];
    Entry entry;
    s32 ret;

    self->unk_15508.x = self->unk_1552C.x;
    self->unk_15508.y = self->unk_1552C.y;
    self->unk_15508.z = self->unk_1552C.z;
    func_020a11bc(self->camera, &self->unk_15508);
    ret             = 0;
    self->unk_156B2 = 0;
    while (func_02098b14(&data_02104afc, &entry) != 0) {
        switch (entry.kind) {
            case 0:
                break;
            case 1:
                ret = 1;
                if (self->state != 0x1A) {
                    self->result         = 3;
                    self->state          = 1;
                    data_02104afc.unk_06 = entry.value;
                } else {
                    func_02098a60(&data_02104afc, entry.value, func_020989ec(&data_02104afc));
                    self->unk_156B2 = 1;
                }
                if (entry.value == self->room) {
                    data_02104afc.unk_0C = 1;
                    self->unk_15508.y    = 0x3000;
                    func_02098aac(&data_02104afc, &self->unk_15508, self->unk_14600);
                }
                if (self->unk_15560 != 0) {
                    *self->unk_15560 = 1;
                }
                break;
            case 2:
                if (self->state == 0x19) {
                    ret = 1;
                    func_0202cdbc(self);
                    self->result         = 0;
                    self->state          = 3;
                    data_02104afc.unk_06 = 0;
                }
                break;
            case 3:
                func_020998c0(&data_021105f8, entry.value);
                func_0202a148(self->child);
                break;
            case 4: {
                s32 name;
                Child *child;
                Vec3 *pos;

                func_020998c0(&data_021105f8, 0);
                func_0202a148(self->child);
                data_021105f8.id = entry.value;
                func_02099770(&data_021105f8);
                func_02099afc(&data_021105f8);
                func_0209a014(&data_021105f8);
                self->unk_00350 = 0x8C;
                self->result    = 1;
                self->state     = 0x1A;
                ret             = 1;
                name            = func_0209dbd0(data_021105f8.id);
                func_020d066c(path, data_020ee0bc, name, func_0209dc24(self->room));
                child = self->child;
                func_02055914(child->unk_4C);
                func_02055190(child->unk_4C, path);
                func_02098a90(&data_02104afc, 0);
                pos = func_020a1064(self->camera);
                func_02098aac(&data_02104afc, pos, func_020a1070(self->camera));
                func_0209a78c(&data_021105f8, 1);
                break;
            }
            case 5:
                self->result    = 1;
                self->state     = 0xE;
                self->unk_15568 = 0;
                self->unk_155DA = 1;
                ret             = 1;
                break;
            case 6:
                break;
            case 7:
                self->unk_00350 = 0x7F;
                self->result    = 1;
                self->state     = 0x1C;
                ret             = 1;
                break;
            case 8:
                self->unk_15514.y = 0x3000;
                func_02098aac(&data_02104afc, &self->unk_15514, self->unk_14600);
                func_0209a274(&data_021105f8, 0);
                break;
            case 9: {
                Door *door = func_0209f240(func_0209d8c0(self->world), entry.value);

                if (door != 0) {
                    door->pos.y = 0x3000;
                    func_020a1160(self->camera, &door->pos, door->angle);
                    func_02098aac(&data_02104afc, &door->pos, door->angle);
                    self->unk_15508.x = door->pos.x;
                    self->unk_15508.y = door->pos.y;
                    self->unk_15508.z = door->pos.z;
                    self->unk_14600   = door->angle;
                }
                break;
            }
            case 10:
                self->unk_00350 = 0x73;
                self->result    = 1;
                self->state     = 0x1E;
                ret             = 1;
                func_0202d054(self, 0);
                break;
            case 11:
                self->unk_00350 = 0x8E;
                self->result    = 1;
                self->state     = 0x21;
                ret             = 1;
                func_0202d054(self, 0);
                break;
        }
    }
    return ret;
}
