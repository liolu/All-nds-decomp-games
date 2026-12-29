/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
    u8 unk_200[0x3];
    u8 unk_203;
    u8 unk_204[0xa7];
    u8 unk_2ab;
} Obj;

void func_02094c68(void) {
    ((Obj *) &data_0213bb18)->unk_203 = (u8) (((Obj *) &data_0213bb18)->unk_203 + 1);
    if (((Unk1 *) &data_0213ad48)->unk_04 == 0) {
        return;
    }
    if (((u32) (((Obj *) &data_0213bb18)->unk_1fc << 0x1E) >> 0x1F) == 1) {
        ((Obj *) &data_0213bb18)->unk_2ab = (u8) (((Obj *) &data_0213bb18)->unk_2ab + 1);
    }
}
