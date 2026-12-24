/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(s32);                           /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
extern M2C_UNK data_ov003_021e9f48;
extern M2C_UNK data_ov003_021e9f7c;

void *func_0208633c(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x2868);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov003_021e9f48;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov003_021e9f7c;
        func_02084ab0(temp_r0 + 0x2584);
        M2C_FIELD(temp_r0, s32 *, 0x2580) = 0;
    }
    return temp_r0;
}
