/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Ent {
    u8 unk_00[0xA];
    u8 bA;
    u8 unk_0b[0x43];
    s16 h4E;
    u8 unk_50[0x40];
    u8 b90;
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x2];
    u8 b96;
    u8 unk_97[0x1];
    u8 b98;
    u8 unk_99[0x3];
    void *p9C;
    u8 unk_a0[0x1];
    u8 bA1;
    u8 bA2;
    u8 bA3;
    u8 unk_a4[0x4];
    s16 hA8;
    u8 unk_aa[0x4];
    u16 uAE;
} Ent;
void func_0205590c(Ent *, s32);
s32 func_020755b4(s32, s32);
void func_020b8110(s32, s32);

void func_02035f90(void) {
    Ent *child;

    switch (((Ent *) data_027e000c)->b93) {
        case 0:
            ((Ent *) data_027e000c)->b93 = 1;
            ((Ent *) data_027e000c)->uAE = 0xD0C;
            ((Ent *) data_027e000c)->bA2 = 0;
            ((Ent *) data_027e000c)->bA3 = 0;
            ((Ent *) data_027e000c)->b98 = 0x3F;
            ((Ent *) data_027e000c)->bA1 = 0xD;
            func_0205590c(((Ent *) data_027e000c), 0xB);
            if (!(((Ent *) data_027e000c)->bA & 1)) {
                child      = ((Ent *) data_027e000c)->p9C;
                child->h4E = 7;
                child->b90 = 2;
                child->b91 = 0;
                child->b92 = 0;
                child->b93 = 0;
                func_020b8110(0x8B, 0);
            }
        case 1:
            ((Ent *) data_027e000c)->uAE -= 0x30;
            if (((Ent *) data_027e000c)->uAE < 0x20) {
                ((Ent *) data_027e000c)->uAE = 0x20;
            }
            if (func_020755b4(0, 0x40) != 0) {
                ((Ent *) data_027e000c)->b93 = 2;
            }
            break;
        case 2:
            ((Ent *) data_027e000c)->hA8 = 0xD2;
            ((Ent *) data_027e000c)->b93 = 3;
            if (!(((Ent *) data_027e000c)->bA & 1)) {
                child      = ((Ent *) data_027e000c)->p9C;
                child->h4E = 4;
                child->b93 = 2;
            }
        case 3:
            if (((Ent *) data_027e000c)->hA8-- == 0) {
                ((Ent *) data_027e000c)->b93 = 4;
            }
            break;
        case 4:
            ((Ent *) data_027e000c)->b93 = 5;
            ((Ent *) data_027e000c)->bA2 = 0;
            ((Ent *) data_027e000c)->bA3 = 0;
            ((Ent *) data_027e000c)->b98 = 0x3F;
            ((Ent *) data_027e000c)->bA1 = 2;
            func_0205590c(((Ent *) data_027e000c), 0);
            if (!(((Ent *) data_027e000c)->bA & 1)) {
                child      = ((Ent *) data_027e000c)->p9C;
                child->h4E = 0xE;
                child->b93 = 3;
            }
        case 5:
            ((Ent *) data_027e000c)->uAE += 0x32;
            if (((Ent *) data_027e000c)->uAE > 0xD0C) {
                ((Ent *) data_027e000c)->uAE = 0xD0C;
            }
            if (func_020755b4(1, 0x40) != 0) {
                ((Ent *) data_027e000c)->b93 = 6;
            }
            break;
        case 6:
            ((Ent *) data_027e000c)->b90 = 1;
            ((Ent *) data_027e000c)->b91 = 0;
            ((Ent *) data_027e000c)->b92 = 0;
            ((Ent *) data_027e000c)->b93 = 0;
            ((Ent *) data_027e000c)->uAE = 0xD0C;
            ((Ent *) data_027e000c)->b96 = 0;
            if (!(((Ent *) data_027e000c)->bA & 1)) {
                child      = ((Ent *) data_027e000c)->p9C;
                child->h4E = 0;
                child->b90 = 1;
                child->b91 = 0;
                child->b92 = 0;
                child->b93 = 0;
            }
            if (((Ent *) data_027e000c)->bA & 0x40) {
                ((Ent *) data_027e000c)->b90 = 8;
            }
            break;
    }
}
