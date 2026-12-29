/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
} Obj;

M2C_UNK func_02033540();
s32 _u32_div_f(s32, M2C_UNK);

void func_020334e4(void) {
    s32 temp_r5;
    s32 temp_r4;

    temp_r5 = ((Obj *) &data_02143cc0)->unk_f74;
    temp_r4 = ((Obj *) &data_02143cc0)->unk_f7c;
    func_02033540();
    ((Obj *) &data_02143cc0)->unk_f74 = _u32_div_f(temp_r5 + (((Obj *) &data_02143cc0)->unk_f74 * 2), 3);
    ((Obj *) &data_02143cc0)->unk_f7c = _u32_div_f(temp_r4 + (((Obj *) &data_02143cc0)->unk_f7c * 2), 3);
}
