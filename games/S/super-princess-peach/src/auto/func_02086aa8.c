/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02084a88(void *);                      /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
M2C_UNK func_0208547c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020854e4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208554c();                            /* extern */
extern M2C_UNK data_02159be8;
extern M2C_UNK data_02159c1c;

void *func_02086aa8(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x2938);
    if (temp_r0 != NULL) {
        func_0208554c();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_02159be8;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_02159c1c;
        func_02084a88(temp_r0 + 0x2614);
        func_020854e4(temp_r0 + 0x262C, 0);
        func_0208547c(temp_r0 + 0x2640, 0);
        func_02084ab0(temp_r0 + 0x2654);
        M2C_FIELD(temp_r0, s16 *, 0x2610) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x2612) = 0;
    }
    return temp_r0;
}
