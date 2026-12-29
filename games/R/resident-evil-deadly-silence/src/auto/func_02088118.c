/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x188];
    s8 unk_188;
    u8 unk_189[0x37];
    s8 unk_1c0;
} Unk1;

typedef struct {
    u8 unk_00[0x12];
    s8 unk_12;
    u8 unk_13[0x16];
    u8 unk_29;
    u8 unk_2a;
} Obj;

void func_02088118(void) {
    if (((Obj *) &data_021375ac)->unk_29 != 0xF) {
        return;
    }
    if (((Obj *) &data_021375ac)->unk_2a != 0x12) {
        return;
    }
    ((Unk1 *) &data_02143cc0)->unk_188 = 0;
    ((Unk1 *) &data_02143cc0)->unk_1c0 = 1;
    ((Obj *) &data_021375ac)->unk_12   = 1;
}
