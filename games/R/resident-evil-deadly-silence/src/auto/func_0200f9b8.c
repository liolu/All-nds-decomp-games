/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x80];
    s16 unk_80;
    u8 unk_82[0x2];
    s16 unk_84;
} Obj;

void func_0200f9b8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    ((Obj *) &data_027e01ac)->unk_80 = (s16) (((arg0 << 8) & 0xFF00) | (u8) arg2);
    ((Obj *) &data_027e01ac)->unk_84 = (s16) (((arg1 << 8) & 0xFF00) | (u8) arg3);
}
