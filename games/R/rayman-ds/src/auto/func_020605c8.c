/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_01fface8();    /* extern */
M2C_UNK func_020609c0();   /* extern */
extern M2C_UNK data_020c3c7c;

void func_020605c8(void *arg0, void *arg1, void *arg2) {
    func_020609c0(&data_020c3c7c, arg2, arg1);
    M2C_FIELD(arg0, s32 *, 0) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(&data_020c3c7c, s32 *, 0), M2C_FIELD(arg1, s32 *, 4),
                      M2C_FIELD(&data_020c3c7c, s32 *, 4), M2C_FIELD(arg1, s32 *, 8), M2C_FIELD(&data_020c3c7c, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 4) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(&data_020c3c7c, s32 *, 0), M2C_FIELD(arg1, s32 *, 0x10),
                      M2C_FIELD(&data_020c3c7c, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x14), M2C_FIELD(&data_020c3c7c, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 8) =
        func_01fface8(M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(&data_020c3c7c, s32 *, 0), M2C_FIELD(arg1, s32 *, 0x1C),
                      M2C_FIELD(&data_020c3c7c, s32 *, 4), M2C_FIELD(arg1, s32 *, 0x20), M2C_FIELD(&data_020c3c7c, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x10) = func_01fface8(M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD(&data_020c3c7c, s32 *, 0xC),
                                                 M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(&data_020c3c7c, s32 *, 0x10),
                                                 M2C_FIELD(arg1, s32 *, 0x14), M2C_FIELD(&data_020c3c7c, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = func_01fface8(M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(&data_020c3c7c, s32 *, 0xC),
                                                 M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(&data_020c3c7c, s32 *, 0x10),
                                                 M2C_FIELD(arg1, s32 *, 0x20), M2C_FIELD(&data_020c3c7c, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x20) =
        (s32) (((M2C_FIELD(arg2, s32 *, 8) + (M2C_FIELD(arg2, s32 *, 0) + M2C_FIELD(arg2, s32 *, 4))) -
                M2C_FIELD(arg0, s32 *, 0)) -
               M2C_FIELD(arg0, s32 *, 0x10));
}
