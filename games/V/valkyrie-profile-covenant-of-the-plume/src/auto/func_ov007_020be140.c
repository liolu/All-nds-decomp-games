#include "m2c.h"

M2C_UNK func_0204cc70();                            /* extern */
M2C_UNK func_0204ccf0();                            /* extern */
M2C_UNK func_ov007_020be370(void *);                /* extern */
M2C_UNK func_ov007_020be564(void *);                /* extern */
M2C_UNK func_ov007_020be71c(void *);                /* extern */
extern void *data_020b8260;
extern void **data_020b8bc4;
extern void **data_020b8bc8;
extern void **data_020b8bcc;

void func_ov007_020be140(void *arg0) {
    func_0204cc70();
    func_ov007_020be370(arg0);
    do {
        func_ov007_020be71c(arg0);
        (*(M2C_UNK(**)(void *))(*(u8 **) data_020b8bc4 + 0x64))(data_020b8bc4);
        (*(M2C_UNK(**)(void *))(*(u8 **) data_020b8bcc + 0x64))(data_020b8bcc);
        (*(M2C_UNK(**)(void *))(*(u8 **) data_020b8bc8 + 0x64))(data_020b8bc8);
        (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) data_020b8260 + 0xC4)) + 0x20))(
            (*(void **) ((u8 *) data_020b8260 + 0xC4)));
    } while (M2C_FIELD(arg0, u8 *, 0x28) == 0);
    func_ov007_020be564(arg0);
    func_0204ccf0();
}
