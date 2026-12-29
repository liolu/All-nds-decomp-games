#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x14];
    s32 unk_14;
    s32 unk_18;
    s32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x84];
    void *unk_84;
} Obj;

s32 func_02017b7c(Obj *arg0) {
    Unk1 *temp_ip;

    temp_ip = (Unk1 *) (arg0->unk_84);
    if ((temp_ip != NULL) && ((temp_ip->unk_1c + (temp_ip->unk_14 + temp_ip->unk_18)) != 0)) {
        return (s32) temp_ip;
    }
    return (s32) arg0 + 0x64;
}
