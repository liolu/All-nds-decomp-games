/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x54];
    s16 unk_54;
    s16 unk_56;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

void func_02088b5c(u32 arg0) {
    u8 *var_r3;
    u32 var_r1;

    if (((Obj *) &data_0213ad48)->unk_04 == 1) {
        var_r3 = (u8 *) &data_0211f77c;
        var_r1 = 0xA;
    } else {
        var_r1 = 0x23;
        var_r3 = (u8 *) &data_0211f7cc;
    }
    if (var_r1 <= arg0) {
        ((Unk1 *) &data_0213e2a8)->unk_56 = 0;
        ((Unk1 *) &data_0213e2a8)->unk_54 = ((Unk1 *) &data_0213e2a8)->unk_56;
        return;
    }
    ((Unk1 *) &data_0213e2a8)->unk_54 = M2C_FIELD(var_r3, s16 *, arg0 * 8);
    ((Unk1 *) &data_0213e2a8)->unk_56 = M2C_FIELD(var_r3, s16 *, arg0 * 8 + 2);
}
