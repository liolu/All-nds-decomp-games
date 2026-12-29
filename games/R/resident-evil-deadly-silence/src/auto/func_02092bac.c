/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s8 unk_04;
    u8 unk_05[0xb];
    u16 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Obj;

s32 func_02092a2c();
M2C_UNK func_02092ab0();

s32 func_02092bac(void) {
    s32 var_r0;
    u16 v;

    var_r0 = ((Obj *) &data_0213ad98)->unk_05 & 0x80;
    if ((var_r0 != 0) || (((Obj *) &data_0213ad98)->unk_05 == 0x7E)) {
        v                                 = (u16) ((Unk1 *) &data_0213daa8)->unk_74;
        ((Unk2 *) &data_0213e394)->unk_04 = 1;
        ((Unk2 *) &data_0213e394)->unk_10 = v;
        func_02092ab0();
        var_r0 = func_02092a2c();
    }
    return var_r0;
}
