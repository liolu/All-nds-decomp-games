/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x12];
    s16 unk_a6;
} Unk1;

typedef struct {
    u8 unk_00[0xfd6];
    u8 unk_fd6;
} Obj;

void func_02042504(Unk1 *arg0) {
    if ((s32) data_027e0018 <= 0x2710) {
        return;
    }
    if (((Obj *) &data_02143cc0)->unk_fd6 == 0xD) {
        arg0->unk_93 = (u8) (arg0->unk_93 + 1);
        arg0->unk_a6 = 0x82;
    }
}
