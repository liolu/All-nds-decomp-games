#include "m2c.h"

M2C_UNK func_02008a14();   /* extern */
M2C_UNK func_0202d918();                     /* extern */
s32 func_02037f08();                /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02101140;

void func_02037fcc(void) {
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x80200041) {
        return;
    }
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x30) & 2) {
        M2C_FIELD(&data_020ffc58, s32 *, 0x30) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x30) & ~2);
        return;
    }
    if (M2C_FIELD(&data_020ffc58, u8 *, 0x49D) == 0) {
        return;
    }
    if (!(M2C_FIELD(&data_02101140, u16 *, 2) & 8)) {
        return;
    }
    if ((M2C_FIELD(&data_020ffc58, u8 *, 0xB3A) == 0) && (M2C_FIELD(&data_020ffc58, u8 *, 0xB38) != 4)) {
        if (func_02037f08(3, 1) == 0) {
            return;
        }
        func_02008a14(0, 0x05000000, 2);
        func_0202d918(4);
        return;
    }
    if (M2C_FIELD(&data_020ffc58, u8 *, 0x49E) != 3) {
        func_02037f08(3, 1);
        return;
    }
    if (M2C_FIELD(&data_020ffc58, u8 *, 0x49E) != 3) {
        return;
    }
    func_02037f08(3, 0);
}
