#include "m2c.h"

M2C_UNK func_0204cc70();                            /* extern */
M2C_UNK func_0204ccf0();                            /* extern */
M2C_UNK func_02066490(void *);                      /* extern */
M2C_UNK func_02067484(M2C_UNK);                     /* extern */
M2C_UNK func_ov006_020be22c(void *);                /* extern */
M2C_UNK func_ov006_020be390(void *);                /* extern */
extern void *data_020b8260;
extern void **data_020b8bc4;
extern void **data_020b8bc8;
extern void **data_020b8bcc;

void func_ov006_020be140(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    func_0204cc70();
    func_ov006_020be22c(arg0);
    do {
        (*(M2C_UNK(**)(void *))(*(u8 **) data_020b8bc4 + 0x64))(data_020b8bc4);
        (*(M2C_UNK(**)(void *))(*(u8 **) data_020b8bcc + 0x64))(data_020b8bcc);
        (*(M2C_UNK(**)(void *))(*(u8 **) data_020b8bc8 + 0x64))(data_020b8bc8);
        func_ov006_020be390(arg0);
        (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) data_020b8260 + 0xC4)) + 0x20))(
            (*(void **) ((u8 *) data_020b8260 + 0xC4)));
    } while (M2C_FIELD(arg0, u8 *, 0x443) == 0);
    temp_r0 = M2C_FIELD(arg0, void ***, 0x18);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void ***, 0x18) = NULL;
    }
    temp_r0_2 = M2C_FIELD(arg0, void ***, 0x14);
    if (temp_r0_2 != NULL) {
        M2C_FIELD(*temp_r0_2, M2C_UNK(**)(void **, M2C_UNK), 0x1C)(temp_r0_2, 0);
        M2C_FIELD(arg0, void ***, 0x14) = NULL;
    }
    func_02067484(0);
    func_02066490(arg0);
    func_0204ccf0();
}
