#include "m2c.h"

M2C_UNK func_02018c00(); /* extern */
M2C_UNK func_02018cc0(); /* extern */
M2C_UNK func_02018d80(); /* extern */
M2C_UNK func_02018e40(); /* extern */
M2C_UNK func_02068988();                         /* extern */
extern M2C_UNK data_02165340;
extern M2C_UNK data_02166340;
extern M2C_UNK data_02167340;
extern M2C_UNK data_02168340;

void func_0208a720(void *arg0) {
    func_02068988(arg0 + 0x30);
    if (M2C_FIELD(arg0, u8 *, 0x18) & 1) {
        func_02018c00(&data_02165340, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 2) {
        func_02018cc0(&data_02166340, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) & 4) {
        func_02018d80(&data_02167340, 0, 0x600);
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x18) & 8)) {
        return;
    }
    func_02018e40(&data_02168340, 0, 0x600);
}
