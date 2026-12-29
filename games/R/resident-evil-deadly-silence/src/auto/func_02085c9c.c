/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2c];
    s32 unk_2c;
} Obj;

M2C_UNK _u32_div_f(M2C_UNK, M2C_UNK);

void func_02085c9c(s32 arg0) {
    ((Obj *) &data_021374cc)->unk_2c = (s32) (_u32_div_f(arg0 + 9, 0xA) * 0xA);
}
