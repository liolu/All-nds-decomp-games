/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s16 *func_020087cc(M2C_UNK);                        /* extern */
M2C_UNK func_02008b38();                            /* extern */
M2C_UNK func_02008bdc(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *, s16 *, s32); /* extern */
M2C_UNK func_020372c4();                            /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern M2C_UNK data_020d20f0;
extern M2C_UNK func_0203775c;
extern M2C_UNK func_020377b4;

s32 func_020377c4(s32 arg0) {
    s16 *temp_r0;

    if (arg0 <= 0) {
        return 0;
    }
    temp_r0 = func_020087cc(2);
    if (temp_r0 == NULL) {
        func_020aaea0();
    }
    *temp_r0 = (s16) arg0;
    func_02008bdc(&data_020d20f0, 0, 0xF0, &func_0203775c, &func_020377b4, temp_r0, 0);
    func_02008b38();
    func_020372c4();
    return 1;
}
