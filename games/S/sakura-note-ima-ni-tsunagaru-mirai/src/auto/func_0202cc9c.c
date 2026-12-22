#include "m2c.h"

M2C_UNK func_02008b58(); /* extern */
M2C_UNK func_0202cd18();                   /* extern */
M2C_UNK func_0202ce9c();              /* extern */
extern s32 data_020af340;
extern M2C_UNK data_020af350;
extern M2C_UNK data_020af4a8;
extern M2C_UNK func_0202cda0;

void func_0202cc9c(void *arg0) {
    if (!(data_020af340 & 1)) {
        func_0202cd18(&data_020af350);
        func_02008b58(&data_020af350, &func_0202cda0, &data_020af4a8);
        data_020af340 |= 1;
    }
    func_0202ce9c(&data_020af350, M2C_FIELD(arg0, s32 *, 0x14));
}
