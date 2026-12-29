/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

void func_021060b8(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0200502c(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        func_021060b8(arg0, (s32) (data_02137264 + 0x8BF64), 0x200);
    }
    if (arg1 != 0) {
        func_021060b8(arg1, (s32) (data_02137264 + 0x8C164), 0xC000);
    }
    ((Obj *) data_02137264)->unk_02 = 1;
}
