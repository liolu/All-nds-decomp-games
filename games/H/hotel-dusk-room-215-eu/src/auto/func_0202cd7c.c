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

void func_020a1254(void *, Vec3 *);
s32 func_02098bb0(Global *, Entry *);
s16 func_02098a88(Global *);
void func_02098afc(Global *, s16, s32);
void func_02098b48(Global *, Vec3 *, s32);
void func_0202d3e0(Obj *);
void func_0209995c(Record *, u16);
void func_0202a76c(Child *);
void func_0209980c(Record *);
void func_02099b98(Record *);
void func_0209a0b0(Record *);
s32 func_0209dc68(u16);
s32 func_0209dcbc(s32);
void func_020d23c0(s8 *, void *, ...);
void func_02055c78(void *);
void func_020554f4(void *, s8 *);
void func_02098b2c(Global *, s16);
Vec3 *func_020a10fc(void *);
s32 func_020a1108(void *);
void func_0209a828(Record *, s8);
void func_0209a310(Record *, s32);
void *func_0209d958(void *);
Door *func_0209f2d8(void *, s32);
void func_020a11f8(void *, Vec3 *, s32);
void func_0202d678(Obj *, s32);
extern Global data_02107b98;
extern Record data_02113694;
extern u8 data_020efee0[];

s32 func_0202cd7c(Obj *self) {
    s8 path[256];
    Entry entry;
    s32 ret;

    self->unk_15508.x = self->unk_1552C.x;
    self->unk_15508.y = self->unk_1552C.y;
    self->unk_15508.z = self->unk_1552C.z;
    func_020a1254(self->camera, &self->unk_15508);
    ret             = 0;
    self->unk_156B2 = 0;
    while (func_02098bb0(&data_02107b98, &entry) != 0) {
        switch (entry.kind) {
            case 0:
                break;
            case 1:
                ret = 1;
                if (self->state != 0x1A) {
                    self->result         = 3;
                    self->state          = 1;
                    data_02107b98.unk_06 = entry.value;
                } else {
                    func_02098afc(&data_02107b98, entry.value, func_02098a88(&data_02107b98));
                    self->unk_156B2 = 1;
                }
                if (entry.value == self->room) {
                    data_02107b98.unk_0C = 1;
                    self->unk_15508.y    = 0x3000;
                    func_02098b48(&data_02107b98, &self->unk_15508, self->unk_14600);
                }
                if (self->unk_15560 != 0) {
                    *self->unk_15560 = 1;
                }
                break;
            case 2:
                if (self->state == 0x19) {
                    ret = 1;
                    func_0202d3e0(self);
                    self->result         = 0;
                    self->state          = 3;
                    data_02107b98.unk_06 = 0;
                }
                break;
            case 3:
                func_0209995c(&data_02113694, entry.value);
                func_0202a76c(self->child);
                break;
            case 4: {
                s32 name;
                Child *child;
                Vec3 *pos;

                func_0209995c(&data_02113694, 0);
                func_0202a76c(self->child);
                data_02113694.id = entry.value;
                func_0209980c(&data_02113694);
                func_02099b98(&data_02113694);
                func_0209a0b0(&data_02113694);
                self->unk_00350 = 0x8C;
                self->result    = 1;
                self->state     = 0x1A;
                ret             = 1;
                name            = func_0209dc68(data_02113694.id);
                func_020d23c0(path, data_020efee0, name, func_0209dcbc(self->room));
                child = self->child;
                func_02055c78(child->unk_4C);
                func_020554f4(child->unk_4C, path);
                func_02098b2c(&data_02107b98, 0);
                pos = func_020a10fc(self->camera);
                func_02098b48(&data_02107b98, pos, func_020a1108(self->camera));
                func_0209a828(&data_02113694, 1);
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
                func_02098b48(&data_02107b98, &self->unk_15514, self->unk_14600);
                func_0209a310(&data_02113694, 0);
                break;
            case 9: {
                Door *door = func_0209f2d8(func_0209d958(self->world), entry.value);

                if (door != 0) {
                    door->pos.y = 0x3000;
                    func_020a11f8(self->camera, &door->pos, door->angle);
                    func_02098b48(&data_02107b98, &door->pos, door->angle);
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
                func_0202d678(self, 0);
                break;
            case 11:
                self->unk_00350 = 0x8E;
                self->result    = 1;
                self->state     = 0x21;
                ret             = 1;
                func_0202d678(self, 0);
                break;
        }
    }
    return ret;
}
