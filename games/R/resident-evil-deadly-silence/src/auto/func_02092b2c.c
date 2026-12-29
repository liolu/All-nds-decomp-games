/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x2];
    u8 unk_04;
    u8 unk_05;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
} Obj;

typedef void (*Fn)(void);
s32 func_02092a2c(void);
void func_02092ab0(void);
extern Fn data_02120238[];

s32 func_02092b2c(void) {
    s32 var_r0;

    var_r0 = ((Obj *) &data_0213ad98)->unk_05 & 0x80;
    if ((var_r0 != 0) || (((Obj *) &data_0213ad98)->unk_05 == 0x7E)) {
        ((Unk1 *) &data_0213e394)->unk_05 = data_02120224[((Unk2 *) &data_0213b2b4)->unk_01];
        data_02120238[((Unk1 *) &data_0213e394)->unk_01]();
        if (((Unk1 *) &data_0213e394)->unk_04 != 0) {
            func_02092ab0();
        }
        var_r0 = func_02092a2c();
    }
    return var_r0;
}
