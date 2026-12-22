/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK VBlankIntrWait();                           /* extern */
M2C_UNK func_01ff89f0();                            /* extern */
M2C_UNK func_02098388();                            /* extern */
M2C_UNK func_02098420();                            /* extern */
M2C_UNK func_020bc1d4();   /* extern */
extern u32 data_027c0000;
extern s32 data_027c0004;
extern void *data_027c0020;

void func_02000ce0(void) {
    s32 temp_r2;
    s32 temp_r4;

    temp_r4 = data_027c0004;
    if ((u8) ((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) == 1) {
        func_02098420();
        func_020bc1d4(0xC, 0, 0);
        func_02098388();
    }
    func_01ff89f0();
    do {
        VBlankIntrWait();
        temp_r2 = M2C_FIELD(data_027c0020, s32 *, 0x1C);
    } while ((u32) (temp_r2 - M2C_FIELD(data_027c0020, s32 *, 0x20)) < (u32) data_027c0000);
    M2C_FIELD(data_027c0020, s32 *, 0x20) = temp_r2;
    data_027c0004                         = temp_r4;
}
