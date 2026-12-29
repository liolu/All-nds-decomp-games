/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1d];
    u8 unk_1d;
} Obj;

M2C_UNK func_020b82fc(M2C_UNK);
M2C_UNK func_020d2368();
u64 _s32_div_f(u8, M2C_UNK);

void func_020d2390(u32 arg0, u32 arg1) {
    if ((arg1 > 0xF000U) && (arg0 <= 0xF000U)) {
        ((Obj *) &data_0213b890)->unk_1d = (u8) (((Obj *) &data_0213b890)->unk_1d + 1);
        if ((((Obj *) &data_0213b890)->unk_1d != 0) && ((u32) (_s32_div_f(((Obj *) &data_0213b890)->unk_1d, 2) >> 32) == 0)) {
            func_020b82fc(0xD6);
        }
    }
    func_020d2368();
}
