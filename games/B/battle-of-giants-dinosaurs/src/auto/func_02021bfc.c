/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002050();                             /* extern */
void *func_02002204();                       /* extern */
M2C_UNK func_02002448();                         /* extern */
M2C_UNK func_0200256c();                         /* extern */
s32 func_02019574();                     /* extern */
M2C_UNK func_020286f8();                    /* extern */
extern s32 data_020c1764;
extern M2C_UNK data_020c1bf0;
extern void *data_ov001_020fccc4;

void func_02021bfc(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s8 *, 0x550) = 1;
    func_020286f8(func_02019574(arg1, 6), 1);
    func_020286f8(func_02019574(arg1, 7), 1);
    if (arg0 == 0) {
        M2C_FIELD(&data_020c1bf0, s8 *, 1) = 1;
        func_02002448(data_020c1764);
        if (func_02002050(data_020c1764) != 0) {
            M2C_FIELD(arg1, s32 *, 0x53C) =
                (s32) M2C_FIELD(func_02002204(data_020c1764, (u8) M2C_FIELD(data_ov001_020fccc4, u16 *, 0x1DC)), s32 *, 4);
        }
    } else {
        M2C_FIELD(&data_020c1bf0, s8 *, 1) = 0;
        func_0200256c(data_020c1764);
    }
}
