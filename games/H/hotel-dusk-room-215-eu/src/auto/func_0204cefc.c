#include "m2c.h"

typedef struct {
    s32 id;
    s32 a;
    s32 b;
} Slot;
typedef struct {
    u8 unk_0000[0x162];
    s16 mode;
    u8 unk_0164[0x1A];
    s16 unk_017E;
    s16 unk_0180;
    u8 unk_0182[0x36];
    s16 unk_01B8;
    u8 unk_01BA[0xD6A];
    Slot slots[18];
    u8 unk_0FFC[0x11E];
    u8 loaded;
} Obj;

s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
void func_02004ff4();
s32 func_02008918();
void func_0204d010();
void func_0204da58();
void func_0209bc04();
extern s8 data_020f64a8[];
extern s8 data_020f64b8[];
extern s32 data_02100cf8[];

void func_0204cefc(Obj *self, s32 file, s32 name, s16 mode) {
    s32 i;
    s32 index;
    s32 offset;
    s32 size;
    s32 data;

    if (self->loaded) {
        return;
    }
    self->mode = mode;
    func_0204da58(self);
    for (i = 0; i < 18; i++) {
        self->slots[i].b  = 0;
        self->slots[i].id = i;
        self->slots[i].a  = 0;
    }
    index  = func_01ff9930(file, data_020f64a8);
    offset = func_01ff99ac(file, index);
    size   = func_01ff99f0(file, index);
    data   = func_02008918(data_02100cf8, name, 1, offset, size);
    func_0209bc04(data_020f64b8, data, index, offset, size);
    func_0204d010(self, data, mode);
    func_02004ff4(data);
    self->unk_017E    = 0;
    self->unk_0180    = 0;
    self->unk_01B8    = 0x7FFF;
    self->unk_0000[0] = 0;
    self->unk_0000[1] = 0;
    self->loaded      = 1;
}
