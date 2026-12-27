#include "m2c.h"

M2C_UNK func_02018c00(); /* extern */
M2C_UNK func_02018cc0(); /* extern */
M2C_UNK func_02018d80(); /* extern */
M2C_UNK func_02018e40(); /* extern */
M2C_UNK func_0201c4b4(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
extern M2C_UNK data_020d29f8;
extern M2C_UNK data_02165340;
extern M2C_UNK data_02166340;
extern M2C_UNK data_02167340;
extern M2C_UNK data_02168340;

void *func_0206f18c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d29f8;
    func_0201c4b4(3, &data_02165340, 0, 0x4000);
    if (M2C_FIELD(arg0, u8 *, 4) & 1) {
        func_02018c00(&data_02165340, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 4) & 2) {
        func_02018cc0(&data_02166340, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 4) & 4) {
        func_02018d80(&data_02167340, 0, 0x600);
    }
    if (M2C_FIELD(arg0, u8 *, 4) & 8) {
        func_02018e40(&data_02168340, 0, 0x600);
    }
    func_0203c898(arg0);
    return arg0;
}
