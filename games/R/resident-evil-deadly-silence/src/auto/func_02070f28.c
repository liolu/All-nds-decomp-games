/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48];
    s32 unk_48;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
} Obj;

u8 func_02070f28(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
    if (((Obj *) &data_0213ad48)->unk_06 != 0) {
        var_r3 = 5;
    } else if (((Obj *) &data_0213ad48)->unk_04 != 0) {
        var_r3 = 4;
    } else if (((Unk1 *) &data_0213bdcc)->unk_48 & 0x10000) {
        var_r3 = 3;
    } else if (((Unk1 *) &data_0213bdcc)->unk_48 & 0x20000) {
        var_r3 = 2;
    } else if (((Unk1 *) &data_0213bdcc)->unk_48 & 0x40000) {
        var_r3 = 1;
    }
    return *(s8 *) (var_r3 + ((arg0 * 6) + (s32) &data_0211e0e4));
}