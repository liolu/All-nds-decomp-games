/* compiler: 2.0/sp2p2  */
/* func_02049fec from valkyrie-profile-covenant-of-the-plume/src/auto/func_02049fec.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef struct {
    u8 bytes[12];
} Slot;
typedef struct {
    int unk_00[2];
    int unk_08;
    int unk_0C;
    int unk_10;
    int unk_14;
    Slot slots[2];
    u8 unk_30[0x28];
    int unk_58;
    int unk_5C;
    int unk_60;
    int unk_64;
    int unk_68;
    int unk_6C;
    int unk_70;
    int unk_74;
    int unk_78;
    int unk_7C;
    u8 unk_80[0x28];
    int unk_A8;
    u8 unk_AC;
    int unk_B0;
    int unk_B4;
    int unk_B8;
    int unk_BC;
    int unk_C0;
    int unk_C4;
    int unk_C8;
    int unk_CC;
    int unk_D0;
    int unk_D4;
    int unk_D8;
    int unk_DC;
} Work;
extern void *func_0200e80c(void *dst, int value, int size);
void func_0204741c(Work *self) {
    int i;

    self->unk_08 = 0;
    self->unk_0C = 0;
    self->unk_10 = 0;
    self->unk_14 = 0;
    for (i = 0; i < 2; i++) {
        self->unk_00[i] = 0;
        __builtin__clear(&self->slots[i], sizeof(Slot));
    }
    func_0200e80c(self->unk_30, 0, sizeof(self->unk_30));
    self->unk_58 = 0;
    self->unk_5C = 0;
    self->unk_60 = 0;
    self->unk_64 = 0;
    self->unk_68 = 0;
    self->unk_6C = 0;
    self->unk_70 = 0;
    self->unk_74 = 0;
    self->unk_78 = 0;
    self->unk_7C = 0;
    func_0200e80c(self->unk_80, 0, sizeof(self->unk_80));
    self->unk_A8 = 0;
    self->unk_AC = 0;
    self->unk_B0 = 30;
    self->unk_B4 = 0;
    self->unk_B8 = 0;
    self->unk_BC = 0;
    self->unk_C0 = 60;
    self->unk_C4 = 0;
    self->unk_C8 = 0;
    self->unk_CC = 0;
    self->unk_D0 = 0;
    self->unk_DC = 0;
    self->unk_D4 = 0;
    self->unk_D8 = 0;
}
