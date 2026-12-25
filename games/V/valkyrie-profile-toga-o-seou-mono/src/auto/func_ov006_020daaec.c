/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x19];
    u8 unk_19;
    u8 unk_1A;
    u8 unk_1B[0xB];
    u16 unk_26;
    u8 unk_28[2];
    u8 unk_2A;
    u8 unk_2B;
    u8 unk_2C[4];
    s32 unk_30;
    u8 unk_34;
    u8 unk_35;
} Number;

void func_0207d9ac(Number *self, int id, int x, int y, int w, int tile, int palette);

void func_ov006_020daaec(Number *self) {
    func_0207d9ac(self, 5, 0x17, 0x17, 3, 0x1E0, 8);
    self->unk_34 = self->unk_35 = 8;
    self->unk_30                = 0;
    self->unk_19                = 1;
    self->unk_1A                = 1;
}
