/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xea];
    u8 unk_ea;
} Unk2;

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
    u8 unk_92;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x3];
    u8 unk_07;
} Obj;

void func_0208280c(void *);
void *func_02088580(void);
void func_02084fb4(void *, s32);

void func_020835ec(Obj *arg0) {
    Unk1 *temp_r2;
    Unk2 *temp_r4;

    temp_r2 = (Unk1 *) (arg0->unk_00);
    if ((temp_r2->unk_91 == 0xA) && (temp_r2->unk_92 != 0xFF)) {
        func_0208280c(arg0);
    } else {
        temp_r4                            = (Unk2 *) func_02088580();
        M2C_FIELD(arg0->unk_00, u8 *, 0xB) = 0;
        func_02084fb4(arg0, 1);
        if (((u32) (arg0->unk_07 << 0x1C) >> 0x1F) != 0) {
            temp_r4->unk_ea = (u8) ((temp_r4->unk_ea & ~1) | 1);
        }
        M2C_FIELD(arg0->unk_00, u8 *, 0x90) = 3;
    }
}
