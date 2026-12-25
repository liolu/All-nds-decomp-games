/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020e72d4(void *arg0, s32 arg1);
void func_ov002_020c7730(void *arg0, s32 arg1, s32 arg2, s32 arg3);

extern const u8 data_ov002_020f05e0[];

typedef struct {
    u8 pad_000[0xae4];
    u8 unk_ae4;
} Glob2;

extern Glob2 data_020bcc00;

typedef struct {
    u8 pad_00[0x40];
    void *unk_40;
    u8 pad_44[0xc0 - 0x44];
    u8 unk_c0;
    u8 pad_c1[0xfe - 0xc1];
    u16 unk_fe;
    u8 pad_100[0x100 - 0x100];
    s32 unk_100;
    u32 unk_104;
    s32 unk_108;
} Obj;
void func_ov002_020ca188(Obj *self) {
    u32 old;
    s32 cur;

    switch (self->unk_108) {
        case 0x40:
            func_ov002_020e72d4(self->unk_40, 1);
            self->unk_fe  = 0;
            self->unk_108 = 0x41;
            return;
        case 0x41:
            if (self->unk_fe <= 0x14) {
                self->unk_fe++;
                return;
            }
            func_ov002_020c7730(self, 1, 1, 1);
            func_ov002_020c7730(self, 0, 1, 1);
            data_020bcc00.unk_ae4 = 0;
            self->unk_108         = 0x45;
            self->unk_c0          = 0;
            old                   = self->unk_104;
            cur                   = self->unk_100;
            self->unk_104         = cur;
            self->unk_100         = old;
            self->unk_108         = data_ov002_020f05e0[old & 0xff];
            self->unk_fe          = 0;
            func_ov002_020e72d4(self->unk_40, 0);
            return;
    }
}
