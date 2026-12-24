/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202d298();                     /* extern */
M2C_UNK func_0202d2c0();                /* extern */
s32 func_02043790();                          /* extern */
M2C_UNK func_020489f4(); /* extern */
M2C_UNK func_02049220();                      /* extern */
extern void **data_020da760;
extern s32 data_020da774;
extern void *data_020dd958;
extern s32 data_020dda00;

void func_02049394(void *arg0) {
    s32 temp_r0;
    void **temp_r4;
    void *temp_r5;

    temp_r5                       = data_020dd958;
    M2C_FIELD(arg0, s32 *, 0x6D8) = func_02043790(temp_r5);
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0x6D4);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020489f4(arg0 + 0x108A4, M2C_FIELD(arg0, s32 *, 0x6E4), temp_r5 + 0x1F7, NULL);
            break;
        case 1:
        case 2:
            func_020489f4(arg0 + 0x108A4, M2C_FIELD(arg0, s32 *, 0x6E4), temp_r5 + 0x1F7, temp_r5 + 0x220);
            break;
    }
    if (M2C_FIELD(temp_r5, u8 *, 0x24C) != 0) {
        func_02049220(arg0);
        return;
    }
    if (data_020dda00 != 0) {
        return;
    }
    temp_r4 = data_020da760;
    if (M2C_FIELD(*temp_r4, u16 *, 6) == 0xFFFF) {
        return;
    }
    func_0202d298(temp_r4);
    func_0202d2c0(temp_r4, data_020da774);
}
