#include "m2c.h"

M2C_UNK func_020d2bf8();                            /* extern */
M2C_UNK func_020d3084();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
M2C_UNK func_020eaea8();                         /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ec354();            /* extern */
extern M2C_UNK data_0227e27c;
extern M2C_UNK func_020d87f4;
extern M2C_UNK func_020e1ca0;

void func_020d7bdc(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020d3084();
    func_020d2bf8();
    func_020eaea8(M2C_FIELD(&data_0227e27c, s32 *, 4));
    func_020ec354(1, 1);
    func_020ec354(0, 0x14);
    switch (M2C_FIELD(&data_0227e27c, u8 *, 0)) {   /* irregular */
        case 0:
            func_020d6c68(1, 0);
            func_020d6c58(&func_020e1ca0);
            return;
        case 1:
            func_020d6c68(0, 0);
            func_020d6c58(&func_020d87f4);
            return;
    }
}
