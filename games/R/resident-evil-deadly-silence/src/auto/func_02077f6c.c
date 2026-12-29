/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xb8];
    s32 unk_b8;
} Obj;

s32 func_020f3244(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_021061d8(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK data_0213b2b4;

s32 func_02077f6c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                          = func_020f3244((s32 *) data_0213b3ac, arg0);
    ((Obj *) &data_0213b2b4)->unk_b8 = temp_r0;
    if (temp_r0 != 0) {
        func_021061d8(temp_r0, 0, arg0);
    }
    return temp_r0;
}
