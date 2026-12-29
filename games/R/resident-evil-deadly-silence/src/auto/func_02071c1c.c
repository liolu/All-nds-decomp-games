/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf9a];
    u8 unk_f9a;
} Unk5;

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk4;

typedef struct {
    u8 unk_00[0x7a3];
    s8 unk_7a3;
} Unk3;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0xb2];
    s8 unk_b4;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Obj;

M2C_UNK func_0206fcf8(); /* extern */
typedef struct {
    u64 seed;
    u64 mul;
    u64 add;
} Rand;

extern Rand data_027e0064;

void func_02071c1c(void) {
    if (data_0213ad84 == 0) {
        if (((Obj *) &data_0213ad48)->unk_06 == 0) {
            ((Unk1 *) &data_0213b890)->unk_02 = 0;
        }
        ((Unk2 *) &data_0213b2b4)->unk_b4  = 2;
        ((Unk2 *) &data_0213b2b4)->unk_01  = 1;
        ((Unk3 *) &data_0214bcc0)->unk_7a3 = 6;
        func_0206fcf8(4, 2, 0, 0x100);
        if ((((Unk4 *) &data_0213bdcc)->unk_48 & 0x10000000) &&
            ((((Unk5 *) &data_0214ccc0)->unk_f9a == 0) || (((Unk5 *) &data_0214ccc0)->unk_f9a == 2))) {
            data_027e0064.seed = 0x01234567;
            data_027e0064.mul  = 0x5D588B656C078965;
            data_027e0064.add  = 0x269EC3;
        }
    }
}
