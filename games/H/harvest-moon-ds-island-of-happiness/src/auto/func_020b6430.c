#include "m2c.h"

M2C_UNK func_02018c00(); /* extern */
M2C_UNK func_02018cc0(); /* extern */
M2C_UNK func_02018d80(); /* extern */
M2C_UNK func_02018e40(); /* extern */
M2C_UNK func_02057adc();                     /* extern */
extern M2C_UNK data_02165340;
extern M2C_UNK data_02166340;
extern M2C_UNK data_02167340;
extern M2C_UNK data_02168340;

void func_020b6430(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) & 1) {
        func_02018c00(&data_02165340, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 2) {
        func_02018cc0(&data_02166340, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 4) {
        func_02018d80(&data_02167340, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 8) {
        func_02018e40(&data_02168340, 0, 0x600);
    }
    func_02057adc(2);
    if ((u32) M2C_FIELD(arg0, u32 *, 0x28) < 2U) {
        return;
    }
    *(s32 *) 0x04001018 = (M2C_FIELD(arg0, u16 *, 0xDC4) & 0x1FF) | (0x01FF0000 & (M2C_FIELD(arg0, u16 *, 0xDC2) << 0x10));
}
