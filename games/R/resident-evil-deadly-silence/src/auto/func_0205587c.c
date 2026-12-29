/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
} Unk2;

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk1;

typedef struct {
    u8 unk_00[0xf];
    u8 unk_0f;
} Obj;

s32 func_0205587c(Unk2 *arg0) {
    if (((((Obj *) &data_02143cc0)->unk_0f == 0) && (((Unk1 *) &data_0213daa8)->unk_74 & 4)) || (arg0->unk_90 == 0)) {
        return 1;
    }
    return 0;
}
