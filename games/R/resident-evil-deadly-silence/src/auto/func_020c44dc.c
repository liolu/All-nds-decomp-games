/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
    u8 unk_76[0x2];
    u16 unk_78;
} Unk5;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Unk4;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x86];
    u8 unk_90;
} Unk3;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk2;

typedef struct {
    u8 unk_00[0xfda];
    u8 unk_fda;
} Unk1;

typedef struct {
    u8 unk_00[0xe2];
    u8 unk_e2;
} Obj;

M2C_UNK func_020c46d4();            /* extern */

void func_020c44dc(s32 arg0, s32 arg1) {
    M2C_UNK var_r0;

    if ((((Obj *) &data_02144cc0)->unk_e2 == 0) && (((Unk1 *) &data_02143cc0)->unk_fda == 0) &&
        (((Unk2 *) &data_0213bdcc)->unk_44 & 0x6F00)) {
        var_r0 = 0x1B;
        if (((Unk2 *) &data_0213bdcc)->unk_44 & 0x2C00) {
            ((Unk3 *) &data_0213b890)->unk_09 = (u8) ((Unk4 *) &data_0213ad98)->unk_06;
        } else if (((Unk2 *) &data_0213bdcc)->unk_44 & 0x100) {
            var_r0 = 0x1D;
        } else if (((Unk2 *) &data_0213bdcc)->unk_44 & 0x4000) {
            var_r0 = 0x19;
        } else if (((Unk2 *) &data_0213bdcc)->unk_44 & 0x200) {
            var_r0                            = 0x1E;
            ((Unk3 *) &data_0213b890)->unk_90 = (u8) (((Unk3 *) &data_0213b890)->unk_90 | 2);
        }
        func_020c46d4(var_r0, 0);
        if (((Unk5 *) &data_0213daa8)->unk_78 == 0) {
            ((Unk5 *) &data_0213daa8)->unk_78 = (u16) ((Unk5 *) &data_0213daa8)->unk_74;
        }
        ((Unk5 *) &data_0213daa8)->unk_74 = (u16) (((Unk5 *) &data_0213daa8)->unk_74 & ~0x8D);
    }
}
