/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xdc];
    void *unk_dc;
} Unk1;

typedef struct {
    u8 unk_00[0x5];
    u8 unk_05;
    s8 unk_06;
} Obj;

M2C_UNK func_02092dd4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020a1d74();                            /* extern */
s32 func_020b39e4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_020b3a24(M2C_UNK *, u16);              /* extern */

M2C_UNK *func_020a1e80(void) {
    s32 var_r0;

    var_r0 = ((Obj *) &data_0213ad98)->unk_05 & 0x80;
    if (var_r0 == 0) {
        if (!(((Obj *) &data_0213ad98)->unk_05 & 1)) {
            func_020b3a24(&data_0213be28, M2C_FIELD(((Unk1 *) &data_02144cc0)->unk_dc, u16 *, 2));
            func_020a1d74();
            if (func_020b39e4(&data_0213be00, 0x7C) != 0) {
                ((Obj *) &data_0213ad98)->unk_06 = 0xD;
            } else {
                ((Obj *) &data_0213ad98)->unk_06 = 0x3D;
            }
            func_02092dd4(0xC3, 0xFF);
        }
        var_r0                                       = (s32) &data_02147cc0;
        M2C_FIELD((s32) &data_02147cc0, s8 *, 0x542) = 0;
    }
    return (M2C_UNK *) var_r0;
}
