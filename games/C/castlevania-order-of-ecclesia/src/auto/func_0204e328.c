#include "m2c.h"

M2C_UNK func_0204fdc4();                     /* extern */
M2C_UNK func_02062280();                            /* extern */
s32 func_02063268();                /* extern */
s32 func_020633f0();                                /* extern */
M2C_UNK func_02063400();                /* extern */
M2C_UNK func_020635a4();                     /* extern */
M2C_UNK func_020636e8();            /* extern */
M2C_UNK func_02063724();            /* extern */
M2C_UNK func_020637c8();            /* extern */
M2C_UNK func_ov019_0221abf0();               /* extern */
M2C_UNK func_ov019_0221ad48();                      /* extern */
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02100258;

void func_0204e328(void) {
    M2C_FIELD(&data_020ffc58, s8 *, 0x6EA) = 0;
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x6B8) == 0) {
        M2C_FIELD(&data_020ffc58, s32 *, 0x6B8) = 0x5DC;
    }
    func_020635a4(0x70);
    func_020637c8(0x70, 1);
    func_020635a4(0x73);
    func_020637c8(0x73, 1);
    if (M2C_FIELD(&data_020ffc58, u8 *, 0xB3A) == 4) {
        M2C_FIELD(&data_02100258, s16 *, 0x74) = 1;
        func_020635a4(0x71);
        func_020637c8(0x71, 1);
        func_020635a4(0x72);
        func_020637c8(0x72, 1);
        func_020635a4(0x75);
        func_020637c8(0x75, 1);
    }
    func_ov019_0221abf0(0);
    func_ov019_0221ad48();
    if ((M2C_FIELD(&data_020ffc58, u8 *, 0xB38) != 0) && (M2C_FIELD(&data_020ffc58, u8 *, 0xB38) != 3)) {

    } else {
        func_02063268(5, 0);
        if (func_020633f0() == 0) {
            func_02063400(func_02063268(5, 0), 2);
            func_020636e8(0x76, 1);
            func_02063724(0x76, 1);
        }
        func_02063268(5, 4);
        if (func_020633f0() == 0) {
            func_02063400(func_02063268(5, 4), 1);
            func_020636e8(0x7A, 1);
            func_02063724(0x7A, 1);
        }
    }
    if (M2C_FIELD(&data_02100258, s16 *, 0x58) == 0) {
        func_0204fdc4(1);
    }
    M2C_FIELD(&data_02100258, s16 *, 0x5C) = (s16) M2C_FIELD(&data_02100258, s16 *, 0x5E);
    M2C_FIELD(&data_02100258, s16 *, 0x60) = (s16) M2C_FIELD(&data_02100258, s16 *, 0x62);
    M2C_FIELD(&data_02100258, s16 *, 0x64) = (s16) M2C_FIELD(&data_02100258, s16 *, 0x66);
    func_02062280();
}
