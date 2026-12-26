/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_00[0xE8];
    s32 unk_E8;
    u8 pad_EC[0x100 - 0xEC];
    u32 unk_100;
    u8 pad_104[0x138 - 0x104];
    s32 unk_138;
} Text;

typedef struct {
    u8 pad_00[0x15];
    u8 unk_15;
    u8 pad_16[2];
    Text *unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
} Cursor;

typedef struct {
    u8 pad_00[0x2A];
    u8 unk_2A;
    u8 pad_2B[0x3A - 0x2B];
    u8 unk_3A;
} Sub;

typedef struct {
    u8 pad_00[0xA54];
    Sub *unk_A54;
} Work;

typedef struct {
    u8 pad_00[6];
    u16 unk_06;
} Pad;

extern "C" {
void func_ov007_020beb04(Cursor *self);
s32 func_02000e44(s32 a, s32 b);
void func_02066b04(void *p, s32 idx, s32 a, s32 b);
extern u16 data_020b8258;
extern Work data_020bcc00;
extern Pad data_020bd600;
}

extern "C" void func_ov007_020be99c(Cursor *self) {
    if (self->unk_18 == 0) {
        return;
    }
    u16 keys = data_020bd600.unk_06;
    func_ov007_020beb04(self);
    switch (self->unk_24) {
        case 1: {
            Text *t     = self->unk_18;
            s32 pos     = self->unk_20;
            s32 pressed = (keys & 0xC0F) ? 1 : 0;
            if (t->unk_100 <= (u32) (t->unk_E8 - pos) && pressed != 1) {
                return;
            }
            if (self->unk_15 == 0 && t != 0) {
                s32 r        = func_02000e44((s32) (((s64) t->unk_138 * (data_020b8258 << 12) + 0x800) >> 12), pos << 12);
                self->unk_15 = 5;
                self->unk_28 = r;
                self->unk_1C = self->unk_20;
                if (self->unk_2C == 0) {
                    s32 v  = self->unk_20;
                    Sub *s = data_020bcc00.unk_A54;
                    func_02066b04(s, 0, 0x10, v);
                    func_02066b04(s, 1, 0x10, v);
                } else if (self->unk_2C == 1) {
                    func_02066b04(data_020bcc00.unk_A54, 0, -0x10, self->unk_20);
                }
            }
            self->unk_24++;
            break;
        }
        case 2:
            if (data_020bcc00.unk_A54->unk_2A != 0 && data_020bcc00.unk_A54->unk_3A != 0) {
                self->unk_2D = 1;
            }
            break;
    }
}
