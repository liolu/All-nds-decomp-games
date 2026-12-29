/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
} Obj;

M2C_UNK _u32_div_f(M2C_UNK, M2C_UNK);

void func_02085c54(s32 arg0) {
    u32 temp_r1;

    temp_r1 = (_u32_div_f(arg0 + 9, 0xA) * 0xA) + ((Obj *) &data_021374cc)->unk_1c;
    if (temp_r1 > 0x98967FU) {
        ((Obj *) &data_021374cc)->unk_1c = 0x98967FU;
        return;
    }
    ((Obj *) &data_021374cc)->unk_1c = temp_r1;
}
