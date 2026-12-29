/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7];
    u8 unk_07;
    u8 unk_08[0xe];
    u8 unk_16;
} Obj;

M2C_UNK func_02087f48(void);

void func_02084694(Obj *arg0) {
    u8 var_r0;

    if ((u32) (func_02087f48() & 0x1F) < (u32) arg0->unk_16) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    arg0->unk_07 = (u8) ((arg0->unk_07 & ~4) | ((var_r0 & 1) * 4));
}
