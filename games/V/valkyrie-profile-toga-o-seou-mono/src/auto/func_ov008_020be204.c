#include "m2c.h"

M2C_UNK func_0204cc70();                            /* extern */
M2C_UNK func_0204ccf0();                            /* extern */
M2C_UNK func_ov008_020be2b8(void *);                /* extern */
M2C_UNK func_ov008_020be9e8(void *);                /* extern */
M2C_UNK func_ov008_020bed9c(void *);                /* extern */
extern void *data_020b8260;
extern void **data_020b8bc4;
extern void **data_020b8bc8;
extern void **data_020b8bcc;

void func_ov008_020be204(void *arg0) {
    func_0204cc70();
    func_ov008_020be2b8(arg0);
    do {
        (*(M2C_UNK(**)(void *))(*(u8 **) data_020b8bc4 + 0x64))(data_020b8bc4);
        (*(M2C_UNK(**)(void *))(*(u8 **) data_020b8bcc + 0x64))(data_020b8bcc);
        (*(M2C_UNK(**)(void *))(*(u8 **) data_020b8bc8 + 0x64))(data_020b8bc8);
        func_ov008_020bed9c(arg0);
        (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) data_020b8260 + 0xC4)) + 0x20))(
            (*(void **) ((u8 *) data_020b8260 + 0xC4)));
        *(s16 *) 0x05000000 = 0;
        *(s16 *) 0x05000400 = 0;
    } while (M2C_FIELD(arg0, u8 *, 0x9E) == 0);
    func_ov008_020be9e8(arg0);
    func_0204ccf0();
}
