/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk1;

typedef struct {
    s8 unk_00;
    u8 unk_01[0x3];
    s32 unk_04;
    s32 unk_08;
} Obj;

M2C_UNK func_020b54b0(void);

void func_02056ea0(Unk1 *arg0, s32 arg1) {
    Obj *temp_r0;

    temp_r0         = (Obj *) ((void *) func_020b54b0());
    temp_r0->unk_00 = (s8) arg1;
    temp_r0->unk_08 = (s32) arg0->unk_08;
    temp_r0->unk_04 = (s32) arg0->unk_04;
}
