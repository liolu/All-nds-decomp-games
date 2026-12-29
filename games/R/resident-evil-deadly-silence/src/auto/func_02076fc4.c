/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x6c];
    s32 unk_74;
} Obj;

u32 func_02076fc4(void) {
    u8 *p;
    u8 *end;

    end = (u8 *) &data_02141cbc;
    p   = (u8 *) &data_021406b4;
    goto check;
loop:
    if (((Obj *) p)->unk_04 == 0) {
        ((Obj *) p)->unk_74 = 0;
        return (u32) p;
    }
    p += 0x78;
check:
    if ((u32) p < (u32) end) {
        goto loop;
    }
    return 0;
}
