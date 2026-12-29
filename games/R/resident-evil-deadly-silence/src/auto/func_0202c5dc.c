/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct Ent {
    u8 unk_00[0xA];
    u8 bA;
    u8 unk_0b[0x39];
    s16 h44;
    u8 unk_46[0x4C];
    u8 b92;
    u8 b93;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0x8];
    u8 bA1;
    u8 unk_a2[0x1];
    u8 bA3;
    u8 unk_a4[0x2];
    s16 hA6;
    s16 hA8;
    u8 unk_aa[0x15];
    u8 bBF;
} Ent;
s32 func_0209109c(s32, s32, s32);
s32 func_02090b2c();
void func_0203035c(Ent *, s32, s32);
void func_020304c8(s32, s32);
void func_020914e4(s32 *, s32, s32);
void func_020555b4(Ent *);
void func_020b3864(Ent *);
void func_020b3a24(void *, s32);
typedef struct {
    u64 x;
    u64 mul;
    u64 add;
} Rand;
extern Rand data_027e0064;
static inline u32 Random(void) {
    data_027e0064.x = data_027e0064.mul * data_027e0064.x + data_027e0064.add;
    return (u32) (data_027e0064.x >> 32);
}

void func_0202c5dc(void) {
    if (((Ent *) data_027e000c)->b93 == 0) {
        ((Ent *) data_027e000c)->b93 = 1;
        ((Ent *) data_027e000c)->bA3 = 0;
        ((Ent *) data_027e000c)->h44 = func_02090b2c();
        ((Ent *) data_027e000c)->b98 = 0;
        ((Ent *) data_027e000c)->bA1 = 7;
        func_0203035c(((Ent *) data_027e000c), ((Ent *) data_027e000c)->bA1, 0);
        func_020304c8(6, 0);
    }
    if (func_0209109c(0, 0x1000, 5) != 0) {
        ((Ent *) data_027e000c)->bA3 = 0;
        ((Ent *) data_027e000c)->b98 = 7;
        ((Ent *) data_027e000c)->hA8 = (Random() & 0x20) + 0x1E;
        ((Ent *) data_027e000c)->hA6 = 0;
        ((Ent *) data_027e000c)->bA1++;
        func_0203035c(((Ent *) data_027e000c), ((Ent *) data_027e000c)->bA1, 0);
        ((Ent *) data_027e000c)->b92 = 4;
        ((Ent *) data_027e000c)->b93 = 6;
        if (((Ent *) data_027e000c)->bA & 8) {
            ((Ent *) data_027e000c)->bA = 2;
        }
        if (((Ent *) data_027e000c)->bA & 0x40) {
            func_020b3a24(data_0213db04, ((Ent *) data_027e000c)->bBF);
            ((Ent *) data_027e000c)->b92 = 0;
            ((Ent *) data_027e000c)->b93 = 0;
        }
    }
}
