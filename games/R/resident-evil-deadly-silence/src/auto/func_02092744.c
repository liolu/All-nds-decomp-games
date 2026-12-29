/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    u8 unk_02[0x3];
    u8 unk_05;
    u8 unk_06[0x8];
    s16 unk_0e;
} Obj;

void func_02092744(void) {
    if (((Obj *) &data_0213e394)->unk_0e == 0) {
        if ((((Unk1 *) &data_0213ae4c)->unk_02 == 0) && !(((Unk2 *) &data_0213ad3c)->unk_02 & 0x50)) {
            return;
        }
        ((Obj *) &data_0213e394)->unk_01 = 1;
        return;
    }
    ((Obj *) &data_0213e394)->unk_0e = (s16) (((Obj *) &data_0213e394)->unk_0e - ((Obj *) &data_0213e394)->unk_05);
    if ((s32) ((Obj *) &data_0213e394)->unk_0e <= 0) {
        ((Obj *) &data_0213e394)->unk_01 = 1;
    }
}
