/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_020146cc(void *);                      /* extern */
M2C_UNK func_020931ec();                            /* extern */
extern M2C_UNK data_0214a5b4;
extern M2C_UNK data_0214a604;
extern M2C_UNK data_0214a614;
extern M2C_UNK data_02159a30;
extern M2C_UNK data_02159a84;
extern M2C_UNK data_02159ab8;

void *func_0208554c(void *arg0) {
    s32 var_r2;
    void *temp_r0;
    void *temp_r4;

    func_02013874();
    M2C_FIELD(arg0, M2C_UNK **, 0)      = &data_02159a84;
    M2C_FIELD(arg0, M2C_UNK **, 0x38)   = &data_02159ab8;
    M2C_FIELD(arg0, M2C_UNK **, 0x2580) = &data_0214a5b4;
    M2C_FIELD(arg0, s32 *, 0x2584)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x2588) = &data_0214a5b4;
    M2C_FIELD(arg0, s32 *, 0x258C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x259C) = &data_0214a614;
    temp_r4                             = arg0 + 0x25C4;
    M2C_FIELD(arg0, s32 *, 0x25A0)      = 0;
    M2C_FIELD(arg0, s32 *, 0x25A4)      = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x25A8)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x25B0) = &data_0214a604;
    M2C_FIELD(arg0, s32 *, 0x25B4)      = 0;
    M2C_FIELD(arg0, s32 *, 0x25B8)      = 0x18000;
    M2C_FIELD(arg0, s32 *, 0x25BC)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x25C4) = &data_02159a30;
    func_020146cc(temp_r4 + 8);
    var_r2                          = 0;
    M2C_FIELD(temp_r4, s32 *, 4)    = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r4, s16 *, 0x20) = 0;
    do {
        temp_r0 = temp_r4 + (var_r2 * 4);
        var_r2 += 1;
        M2C_FIELD(temp_r0, s32 *, 0x38) = 0;
    } while (var_r2 < 5);
    M2C_FIELD(arg0, s8 *, 0x2590)  = 0;
    M2C_FIELD(arg0, s32 *, 0x2594) = 0;
    M2C_FIELD(arg0, s32 *, 0x2598) = 0;
    M2C_FIELD(arg0, s32 *, 0x25AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x25C0) = 0;
    func_020931ec();
    return arg0;
}
