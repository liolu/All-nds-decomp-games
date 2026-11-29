#include "m2c.h"

M2C_UNK func_02031a80(void *);                      /* extern */
M2C_UNK func_ov004_020c4fcc(void *);                /* extern */
M2C_UNK func_ov004_020c563c(void *);                /* extern */
M2C_UNK func_ov004_020c5fac(void *);                /* extern */
extern M2C_UNK data_ov004_020ca8a8;

void *func_ov004_020c624c(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov004_020ca8a8;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x78);
    if (temp_r0 != NULL) {
        (*(void (**)(void *))(*(u8 **) temp_r0 + 4))(temp_r0);
    }
    func_ov004_020c563c((u8 *) arg0 + 0x30);
    func_ov004_020c5fac((u8 *) arg0 + 0x28);
    func_ov004_020c4fcc((u8 *) arg0 + 4);
    func_02031a80(arg0);
    return arg0;
}
