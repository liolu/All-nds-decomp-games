/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad000[0x208];
    u16 unk208;
} Inner;

typedef struct {
    Inner *inner;
} Panel;

typedef struct {
    u8 pad00[0x14];
    u16 unk14;
    u8 pad16[2];
} Item;

typedef struct {
    u8 pad000[0x60];
    s32 unk60;
    u8 pad064[0x2f0 - 0x64];
    Item *table;
    u8 pad2f4[0x4f4 - 0x2f4];
    s32 sound;
    u8 pad4f8[4];
    Panel *panel[4];
    u8 pad50c[0x514 - 0x50c];
    u32 mode;
} Menu;

extern u8 data_021c0648[];
extern u8 data_021c28d8[];
extern u8 data_021bca48[];
s32 func_02042324(void *);
s32 func_02042334(void *);
s32 func_02076ee8(void *, s32);
s32 func_02070ed0(Menu *, s32);
s32 func_02071670(Menu *, s32);
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
s32 func_0203c76c(void *, s32);
void func_0203ebdc(s32, s32, s32);
void func_0203ec98(s32, s32);
void func_0203ed50(s32, s32);
void func_020717b4(Menu *, s32, s32 *, s32 *);
Panel *func_0206f5b0(s32, s32, s32);
Panel *func_0206f5e0(s32, s32, s32, s32);
s32 func_02042fe8(void *, s32);
s32 func_02076eb8(void *);

void func_02071aac(Menu *self, s32 arg1, u32 arg2) {
    s32 a;
    s32 b;
    s32 i;

    switch (arg2) {
    case 0:
    case 1:
    case 2:
        self->mode = 0;
        if (arg1 < 8) {
            if (func_02042324(data_021c0648) != 0) {
                if (self->unk60 == func_02076ee8(data_021c28d8, func_02042334(data_021c0648))) {
                    self->mode = 5;
                } else {
                    self->mode = 8;
                }
            } else if (func_02070ed0(self, self->unk60) > 0) {
                self->mode = 3;
            }
        } else if (func_02071670(self, arg1) == 0) {
            self->mode = 2;
        }
        break;
    default:
        self->mode = arg2;
        break;
    }
    if (self->sound == -1) {
        if ((self->sound = func_0203dfb4(data_021bca48, 0, -1, 0x1066, 0x1064, 0x1065, 0x1068)) >= 0) {
            s32 obj = func_0203c76c(data_021bca48, self->sound);
            func_0203ebdc(obj, 0x80000, 0x60000);
            func_0203ec98(obj, 1);
            func_0203ed50(obj, 0x4268);
        }
    }
    a = 0;
    b = 0;
    func_020717b4(self, arg1, &a, &b);
    switch (self->mode) {
        case 0:
            if (self->panel[0] == 0) {
                self->panel[0] = func_0206f5b0(a, 0x2c, 0xc0380);
            }
            if (self->panel[1] == 0) {
                self->panel[1] = func_0206f5b0(b, 0x46, 0xc0380);
            }
            if (self->panel[2] == 0) {
                self->panel[2] = func_0206f5b0(0x80000042, 0x5f, 0x2c0380);
            }
            break;
        case 1:
            if (self->panel[0] == 0) {
                self->panel[0] = func_0206f5b0(a, 0x28, 0xc0380);
            }
            if (self->panel[1] == 0) {
                self->panel[1] = func_0206f5b0(b, 0x38, 0xc0380);
            }
            if (self->panel[2] == 0) {
                self->panel[2] = func_0206f5b0(0x80000043, 0x4e, 0x2c0380);
            }
            break;
        case 2: {
            s32 num = func_02042fe8(data_021c0648, self->unk60);
            u16 id = self->table[arg1].unk14;
            if (self->panel[0] == 0) {
                self->panel[0] = func_0206f5b0(a, 0x28, 0xc0380);
            }
            if (self->panel[1] == 0) {
                self->panel[1] = func_0206f5b0(b, 0x38, 0xc0380);
            }
            if (self->panel[2] == 0) {
                self->panel[2] = func_0206f5e0(0x80000045, id, 0x4e, 0x2c0380);
            }
            if (self->panel[3] == 0) {
                self->panel[3] = func_0206f5e0(0x80000046, num, 0x74, 0x2c0380);
            }
            break;
        }
        case 3:
            if (self->panel[0] == 0) {
                self->panel[0] = func_0206f5b0(a, 0x28, 0xc0380);
            }
            if (self->panel[1] == 0) {
                self->panel[1] = func_0206f5b0(b, 0x38, 0xc0380);
            }
            if (self->panel[2] == 0) {
                self->panel[2] = func_0206f5b0(0x80000044, 0x4e, 0x2c0380);
            }
            break;
        case 4: {
            s32 n = func_02076eb8(data_021c28d8);
            if (self->panel[0] == 0) {
                self->panel[0] = func_0206f5e0(0x80000049, n + 1, 0x28, 0xc0380);
            }
            if (self->panel[1] == 0) {
                self->panel[1] = func_0206f5b0(0x8000004f, 0x73, 0x2c0380);
            }
            break;
        }
        case 5: {
            s32 n = func_02076ee8(data_021c28d8, func_02042334(data_021c0648));
            if (self->panel[0] == 0) {
                self->panel[0] = func_0206f5e0(0x8000004a, n + 1, 0x24, 0xc0380);
            }
            if (self->panel[1] == 0) {
                self->panel[1] = func_0206f5b0(0x8000004f, 0x77, 0x2c0380);
            }
            break;
        }
        case 6:
            if (self->panel[0] == 0) {
                self->panel[0] = func_0206f5b0(0x8000004b, 0x28, 0xc0380);
            }
            if (self->panel[1] == 0) {
                self->panel[1] = func_0206f5b0(0x80000050, 0x6b, 0xc0380);
            }
            break;
        case 7:
            if (self->panel[0] == 0) {
                self->panel[0] = func_0206f5b0(0x8000004c, 0x30, 0x2c0380);
            }
            if (self->panel[1] == 0) {
                self->panel[1] = func_0206f5b0(0x8000004f, 0x73, 0x2c0380);
            }
            break;
        case 8: {
            s32 n = func_02076ee8(data_021c28d8, func_02042334(data_021c0648));
            if (self->panel[0] == 0) {
                self->panel[0] = func_0206f5e0(0x8000004d, n + 1, 0x28, 0xc0380);
            }
            if (self->panel[2] == 0) {
                self->panel[2] = func_0206f5e0(0x8000004e, n + 1, 0x48, 0xc0380);
            }
            if (self->panel[1] == 0) {
                self->panel[1] = func_0206f5b0(0x80000051, 0x84, 0xc0380);
            }
            break;
        }
    }
    for (i = 0; i < 4; i++) {
        if (self->panel[i] != 0 && self->panel[i]->inner != 0) {
            self->panel[i]->inner->unk208 = 2;
        }
    }
}
