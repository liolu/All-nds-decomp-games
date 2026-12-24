/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void *func_0200cbdc(M2C_UNK);                       /* extern */
M2C_UNK func_02013874();                            /* extern */
M2C_UNK func_02084a88(void *);                      /* extern */
M2C_UNK func_02084ab0(void *);                      /* extern */
extern M2C_UNK data_ov000_021e8d48;
extern M2C_UNK data_ov000_021e8d7c;

void *func_02084a28(void) {
    void *temp_r0;

    temp_r0 = func_0200cbdc(0x2880);
    if (temp_r0 != NULL) {
        func_02013874();
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = &data_ov000_021e8d48;
        M2C_FIELD(temp_r0, M2C_UNK **, 0x38) = &data_ov000_021e8d7c;
        func_02084ab0(temp_r0 + 0x2580);
        func_02084a88(temp_r0 + 0x2868);
        M2C_FIELD(temp_r0, s8 *, 0x2866) = 0;
    }
    return temp_r0;
}
