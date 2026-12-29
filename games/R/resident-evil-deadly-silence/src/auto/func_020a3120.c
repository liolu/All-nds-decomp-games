/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04[0x4];
    u8 unk_08;
    u8 unk_09[0x2];
    u8 unk_0b;
    u8 unk_0c[0x46];
    u8 unk_52;
} Obj;

s32 func_020a3120(Obj *arg0) {
    Unk1 *temp_r2;

    temp_r2 = (Unk1 *) (arg0->unk_00);
    if (temp_r2 == NULL) {
        return 0;
    }
    if ((arg0->unk_08 & 1) && (temp_r2->unk_0c != 0) && (arg0->unk_0b != 0) && (arg0->unk_52 != 0)) {
        return 1;
    }
    return 0;
}
