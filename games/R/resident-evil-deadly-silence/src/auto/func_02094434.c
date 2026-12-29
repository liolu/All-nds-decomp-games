/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    u16 unk_06;
} Unk1;

typedef struct {
    u8 unk_00[0x47];
    u8 unk_47;
} Obj;

void func_02094434(Obj *arg0) {
    if (((u32) (arg0->unk_47 << 0x1F) >> 0x1F) != 0) {
        ((Unk1 *) &data_0213bd18)->unk_04 = (u16) (((Unk1 *) &data_0213bd18)->unk_04 + 0x384);
    }
    if (((u32) (arg0->unk_47 << 0x1E) >> 0x1F) != 0) {
        ((Unk1 *) &data_0213bd18)->unk_06 = (u16) (((Unk1 *) &data_0213bd18)->unk_06 + 0x258);
    }
}
