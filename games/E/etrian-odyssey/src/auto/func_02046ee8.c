#include "m2c.h"

M2C_UNK func_02017470(s32);                         /* extern */
M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174d8(M2C_UNK);                     /* extern */
M2C_UNK func_02017500(M2C_UNK);                     /* extern */
M2C_UNK func_02017528();                            /* extern */
M2C_UNK func_02017810(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
u8 func_020359f0();                                 /* extern */
s32 func_0203693c();                                /* extern */
M2C_UNK func_0204736c(void *);                      /* extern */
M2C_UNK func_0209bab4();                            /* extern */
M2C_UNK func_020aeb28(void *);                      /* extern */
M2C_UNK func_020ba6a0(M2C_UNK, M2C_UNK, u8, M2C_UNK, s32); /* extern */

void func_02046ee8(void *arg0) {
    u8 var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x129) != 3) {
        func_020aeb28(arg0 + 0x174);
    }
    func_02017470(0xC1FFE8FF);
    func_02017528();
    func_020174d8(0xF);
    func_02017810(0, 0, 0x100, 0x13, 1);
    func_020174d8(0x1F);
    func_02017500(0);
    func_0201748c();
    if (M2C_FIELD(arg0, u8 *, 0x128) == 3) {
        func_0204736c(arg0);
    } else if (M2C_FIELD(arg0, u8 *, 0x129) != 3) {
        func_0209bab4();
    }
    var_r4 = func_020359f0();
    if (func_0203693c() != 0) {
        var_r4 = 0x1F - func_0203693c();
    }
    func_020ba6a0(0xA6, 0x22, var_r4, 2, M2C_FIELD(arg0, s32 *, 0x180));
}
