#include "engine.h"
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Unk1;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x8];
    u16 unk_0c;
    u16 unk_0e;
} Obj;

s32 func_020f8758(Obj *arg0) {
    s32 var_r0;
    Unk1 *temp_r3;

    temp_r3 = (Unk1 *) ((s32) arg0 + arg0->unk_0c);
    if (arg0->unk_0e == 1) {
        if (arg0->unk_00 == 0x30585442) {
            var_r0 = (s32) arg0 + temp_r3->unk_00;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return (s32) arg0 + temp_r3->unk_04;
}
