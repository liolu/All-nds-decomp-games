/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xd8];
    s16 unk_d8;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    void *unk_9c;
} Obj;

s32 func_01ffd2c4(M2C_UNK *, M2C_UNK);              /* extern */

s32 func_0204db14(Obj *arg0) {
    if ((s32) data_027e0018 > 0xFA0) {
        return 0;
    }
    if (data_027e0020 != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0->unk_9c, u8 *, 0x17E) == 0) {
        return 0;
    }
    if ((s32) (((Unk1 *) &data_02144bc0)->unk_d8 - 0xA) >= 0) {
        return 0;
    }
    if (func_01ffd2c4(&data_02144c34, 0x40) != 0) {
        return 0;
    }
    if (M2C_FIELD(arg0->unk_9c, u8 *, 0x195) == 0) {
        return 1;
    }
    return 0;
}
