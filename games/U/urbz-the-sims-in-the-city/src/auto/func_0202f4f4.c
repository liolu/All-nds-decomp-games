/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0202f224();               /* extern */
M2C_UNK func_0202f3fc();                            /* extern */
M2C_UNK func_0202fa20();                      /* extern */
void *func_0202fb44();                        /* extern */
M2C_UNK func_02097b58();                     /* extern */
extern void *data_021234a0;

void func_0202f4f4(void) {
    void *temp_r0;

    func_0202fa20(data_021234a0 + 0x80);
    func_0202f3fc();
    if (M2C_FIELD(data_021234a0, u16 *, 0x80) != 0) {
        temp_r0                              = func_0202fb44(data_021234a0 + 0x80);
        M2C_FIELD(data_021234a0, u16 *, 0xE) = (u16) M2C_FIELD(temp_r0, u16 *, 0xA);
        M2C_FIELD(data_021234a0, u16 *, 0xC) = (u16) M2C_FIELD(temp_r0, u16 *, 8);
        func_0202f224(M2C_FIELD(data_021234a0, s32 *, 0x10), M2C_FIELD(data_021234a0, u16 *, 0xE),
                      M2C_FIELD(data_021234a0, u16 *, 0xC));
    }
    func_02097b58(2);
}
