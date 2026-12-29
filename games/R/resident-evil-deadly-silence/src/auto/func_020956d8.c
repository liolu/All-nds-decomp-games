/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1fc];
    s32 unk_1fc;
    u8 unk_200[0x2];
    u8 unk_202;
} Obj;

M2C_UNK _u32_div_f(s32, M2C_UNK);                /* extern */

void func_020956d8(s32 arg0) {
    if (((u32) (((Obj *) &data_0213bb18)->unk_1fc << 0x1E) >> 0x1F) == 1) {
        _u32_div_f((arg0 * ((s32 *) &data_0212035c)[(((Obj *) &data_0213bb18)->unk_202 - 1)]) + 0x32, 0x64);
    }
}
