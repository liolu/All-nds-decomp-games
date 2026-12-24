/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_0201cb34();
s32 func_0205d8e8();
void func_0205d918();
s32 func_0205d900();
void func_0205d930();
s32 func_02002288();
s32 func_0201b518();                        /* extern */
M2C_UNK func_0201b534();                    /* extern */
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;

void func_0205fac0(s32 arg0, s32 arg1) {
    s32 sp8[3];

    if (func_0201cb34(M2C_FIELD(arg0, s32 *, 0x6C), arg0 + 0x88, arg0 + 0x90, sp8, M2C_FIELD(arg0, s32 *, 0x84), arg1) == 0) {
        if (func_0205d8e8(M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
            func_0205d918(M2C_FIELD(arg0, s32 *, 0x10));
            return;
        }
        if (func_0205d900(M2C_FIELD(arg0, s32 *, 0x10)) != 0) {
            func_0205d930(M2C_FIELD(arg0, s32 *, 0x10));
            return;
        }
        if (func_0201b518(arg0, arg0 + 0xA0) == 0) {
            func_0201b534(arg0, arg0 + 0xA0);
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0x94) = (s16) func_02002288(sp8, &data_0207aa24);
        M2C_FIELD(arg0, s16 *, 0x96) = (s16) func_02002288(sp8, &data_0207aa30);
    }
}
