/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_0203ec98();
void func_0203ed88();
void func_0203ec48();
s32 func_0201cb34();
void func_0205a504();
s32 func_02002288();
s32 func_0201b518();                        /* extern */
M2C_UNK func_0201b534();                    /* extern */
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;

void func_0203de5c(s32 arg0, s32 arg1) {
    s32 sp8[3];

    func_0203ec98(arg0);
    func_0203ed88(arg0);
    func_0203ec48(arg0);
    if (func_0201cb34(M2C_FIELD(arg0, s32 *, 0x11C), arg0 + 0xCC, arg0 + 0xD4, sp8, M2C_FIELD(arg0, s32 *, 0xA8), arg1) == 0) {
        if (func_0201b518(arg0, arg0 + 0x13C) == 0) {
            func_0201b534(arg0, arg0 + 0x13C);
        }
        M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), void **, 0x6C), s32 *, 0x138) = arg0;
        func_0205a504((s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0xE0), void **, 0x6C) + 0x20));
        return;
    }
    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) func_02002288(sp8, &data_0207aa24);
    M2C_FIELD(arg0, s16 *, 0xDA) = (s16) func_02002288(sp8, &data_0207aa30);
}
