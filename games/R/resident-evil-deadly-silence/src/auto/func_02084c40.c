#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s16 unk_44;
} Obj;

void func_02084c40(s32 arg0, s32 arg1) {
    Obj *temp_ip;

    temp_ip         = (Obj *) (*(M2C_UNK *) arg0);
    temp_ip->unk_44 = (s16) ((temp_ip->unk_44 + (s16) (arg1 & 0xFFF)) & 0xFFF);
}
