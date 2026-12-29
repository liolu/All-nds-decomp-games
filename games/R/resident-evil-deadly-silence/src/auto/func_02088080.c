/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x150];
    s8 unk_150;
} Unk1;

typedef struct {
    u8 unk_00[0x29];
    u8 unk_29;
    u8 unk_2a;
    u8 unk_2b;
} Obj;

void func_02088080(void) {
    if (((Obj *) &data_021375ac)->unk_29 != 0xF) {
        return;
    }
    if (((Obj *) &data_021375ac)->unk_2a != 0x18) {
        return;
    }
    if (((Obj *) &data_021375ac)->unk_2b == 6) {
        ((Unk1 *) &data_02143cc0)->unk_150 = 0;
    }
}
