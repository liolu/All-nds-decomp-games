/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x68];
    s32 slot;
    u8 pad6c[0x384 - 0x6C];
    s32 step;
    u8 pad388[0x2110 - 0x388];
    s32 unk_2110;
    u8 pad2114[0x2158 - 0x2114];
    s32 cursor;
    s32 initial;
    s32 mode;
    s32 result;
    u8 pad2168[0x21A4 - 0x2168];
    s32 sprite;
} Menu;

typedef struct {
    u16 held;
    u16 trigger;
} Pad;

void *func_0203c76c(void *, s32);
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void func_0203ebdc(void *, s32, s32);
void func_0203ed50(void *, s32);
void func_0203ec98(void *, s32);
void func_0203ef50(void *, s32);
s32 func_02080dc8(Menu *);
void func_020740cc(Menu *, s32, s32);
void func_020801f8(Menu *, s32, s32);
void func_0208053c(Menu *);
s32 func_0207faf4(Menu *);
extern u8 data_021bca48[];
extern u8 data_020a54d4[][4];
extern u8 data_020a54d5[][4];
extern Pad data_020af544;

s32 func_02080e84(Menu *self) {
    void *obj = 0;
    s32 sel;

    if (self->sprite != -1) {
        obj = func_0203c76c(data_021bca48, self->sprite);
    }
    switch (self->step) {
    case 1:
        self->cursor = self->initial;
        self->result = 0;
        if (self->sprite == -1) {
            self->sprite = func_0203dfb4(data_021bca48, 1, -1, 0x1017, 0x1015, 0x1018, 0x1019);
            if (self->sprite >= 0) {
                obj = func_0203c76c(data_021bca48, self->sprite);
                func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                func_0203ed50(obj, 0x4A38);
                func_0203ec98(obj, 0);
                func_0203ef50(obj, 5);
            }
        }
        self->step = 2;
        break;
    case 2:
            sel = func_02080dc8(self);
            if (sel != -1) {
                if (self->cursor != sel) {
                    self->cursor = sel;
                    func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                    func_020740cc(self, 0, 9);
                    sel = -1;
                }
            } else if (data_020af544.trigger & 0x80) {
                self->cursor++;
                if (self->cursor >= data_020a54d4[self->mode][0]) {
                    self->cursor = 0;
                }
                func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                func_020740cc(self, 0, 9);
            } else if (data_020af544.trigger & 0x40) {
                if (--self->cursor < 0) {
                    self->cursor = data_020a54d4[self->mode][0] - 1;
                }
                func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                func_020740cc(self, 0, 9);
            } else if (data_020af544.trigger & 2) {
                self->result = 1;
                func_020740cc(self, 0, 8);
                self->step = 5;
            }
            if ((data_020af544.trigger & 1) || sel != -1) {
                sel = 1;
                if (self->mode == 3 && self->cursor >= data_020a54d4[self->mode][0] - 1) {
                    func_020801f8(self, self->slot, 0);
                    self->cursor = 1;
                    self->result = 2;
                    func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                    self->step = 3;
                    sel = 0;
                }
                if (sel == 1) {
                    self->result = self->cursor;
                    self->step = 5;
                }
                func_020740cc(self, 0, 7);
            }
        break;
    case 3:
            sel = func_02080dc8(self);
            if (sel != -1) {
                if (self->cursor != sel) {
                    self->cursor = sel;
                    func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                    func_020740cc(self, 0, 9);
                    sel = -1;
                }
            } else if (data_020af544.trigger & 0x80) {
                self->cursor++;
                if (self->cursor >= data_020a54d4[self->mode][0]) {
                    self->cursor = 0;
                }
                func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                func_020740cc(self, 0, 9);
            } else if (data_020af544.trigger & 0x40) {
                if (--self->cursor < 0) {
                    self->cursor = data_020a54d4[self->mode][0] - 1;
                }
                func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                func_020740cc(self, 0, 9);
            } else if (data_020af544.trigger & 2) {
                self->result = 1;
                func_020740cc(self, 0, 8);
                self->step = 5;
            }
            if ((data_020af544.trigger & 1) || sel != -1) {
                if (self->cursor == 0) {
                        self->cursor = 1;
                        func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                        self->result = 0;
                        func_020801f8(self, self->slot, 1);
                    self->step = 6;
                } else {
                    self->result = 1;
                    self->step = 5;
                }
                func_020740cc(self, 0, 7);
            }
        break;
    case 6:
            sel = func_02080dc8(self);
            if (sel != -1) {
                if (self->cursor != sel) {
                    self->cursor = sel;
                    func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                    func_020740cc(self, 0, 9);
                    sel = -1;
                }
            } else if (data_020af544.trigger & 0x80) {
                self->cursor++;
                if (self->cursor >= data_020a54d4[self->mode][0]) {
                    self->cursor = 0;
                }
                func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                func_020740cc(self, 0, 9);
            } else if (data_020af544.trigger & 0x40) {
                if (--self->cursor < 0) {
                    self->cursor = data_020a54d4[self->mode][0] - 1;
                }
                func_0203ebdc(obj, 0x80000, data_020a54d5[self->mode][self->cursor] << 12);
                func_020740cc(self, 0, 9);
            } else if (data_020af544.trigger & 2) {
                self->result = 1;
                func_020740cc(self, 0, 8);
                self->step = 5;
            }
            if ((data_020af544.trigger & 1) || sel != -1) {
                self->result = 1;
                if (self->cursor != 0) {
                    self->step = 5;
                } else {
                    self->unk_2110 = 0;
                    func_0208053c(self);
                    self->step = 4;
                }
                func_020740cc(self, 0, 7);
            }
        break;
    case 4:
        if (func_0207faf4(self) == 1) {
            self->step = 5;
        }
        break;
    case 5:
        func_0208053c(self);
        return 1;
    case 0:
    case 7:
        break;
    }
    return 0;
}
