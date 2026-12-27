#include "m2c.h"

u16 *func_02031020();                        /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_0205ab00();   /* extern */
M2C_UNK func_0205acc0();             /* extern */
M2C_UNK func_02090830();                /* extern */
extern u8 data_0215cc66;
extern void *data_0227207c;

void func_02090760(void) {
    s32 temp_r4;
    void *temp_r0;

    if (M2C_FIELD(data_0227207c, s32 *, 0xC) != 0) {
        if (data_0215cc66 == 2) {
            temp_r4 = func_0205a0ec();
            func_0205ab00(temp_r4, (u8) (((u32) (M2C_FIELD(func_02031020(0x5E), s32 *, 4) << 0x1F) >> 0x1F) + 0x1D), 0x25,
                          0x6B);
        } else {
            func_0205ab00(func_0205a0ec(), 0x1CU, 0x25, 0x6B);
        }
        temp_r0 = data_0227207c + 0x54;
        if (M2C_FIELD(data_0227207c, s32 *, 0x1C) != 0) {
            func_0205acc0(temp_r0, 6);
        } else {
            func_0205acc0(temp_r0, 3);
        }
        func_02090830(1, *func_02031020(0x5E));
        return;
    }
    func_0205acc0(data_0227207c + 0x54, 4);
}
