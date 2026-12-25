/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Dec {
    u8 unk_00[0x08];
    u32 unk_08;
    u8 unk_0C[0x20C - 0x0C];
    u16 state;
    u16 value;
    u32 unk_210;
    u8 unk_214[0x230 - 0x214];
    u8 *cursor;
} Dec;

s32 func_020101f4();
void func_020676cc();
s32 func_02067764();
extern M2C_UNK data_ov008_020d3c88;

static inline u8 ReadByte(Dec *self) {
    u8 *p = self->cursor;

    self->cursor = p + 1;
    return *p;
}

void func_ov008_020d1e78(Dec *self) {
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 *c0;

    switch (self->state) {
        case 0:
            c0 = self->cursor;
            if (func_020101f4(c0, &data_ov008_020d3c88, 3) == 0) {
                return;
            }
            self->cursor  = self->cursor + 1;
            self->value   = c0[0];
            b1            = ReadByte(self);
            b2            = ReadByte(self);
            b3            = ReadByte(self);
            b4            = ReadByte(self);
            self->unk_210 = b1 | (((b4 << 24) | (b3 << 16)) | (b2 << 8));
            self->state++;
            return;
        case 1:
            if ((u32) self->unk_08 < (u32) self->unk_210) {
                return;
            }
            func_020676cc(self->value);
            self->state++;
            return;
        case 2:
            if (func_02067764() == 0) {
                return;
            }
            self->state++;
            return;
        case 3:
            if (func_02067764() == 0) {
                self->state = 0;
            }
            return;
    }
}
