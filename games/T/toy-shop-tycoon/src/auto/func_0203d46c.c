/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02042108();
void func_02002254();
s32 func_02002288();
void func_02034628();
void func_02041b64();
void func_0203cb94();
void func_02024a38();
M2C_UNK func_020023a8();                /* extern */
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;
extern s32 data_0207c668;

void func_0203d46c(s32 arg0) {
    s32 sp0[3];

    if (M2C_FIELD(arg0, s32 *, 0x124) != 0) {
        func_02042108(M2C_FIELD(arg0, s32 *, 0x124), arg0);
        M2C_FIELD(arg0, s8 *, 0xAE) = 0;
        func_02002254(M2C_FIELD(arg0, void **, 0x120) + 0xCC, arg0 + 0xCC, sp0);
        func_020023a8(sp0, sp0);
        M2C_FIELD(arg0, s16 *, 0xD8) = (s16) func_02002288(sp0, &data_0207aa24);
        M2C_FIELD(arg0, s16 *, 0xDA) = (s16) func_02002288(sp0, &data_0207aa30);
        (*(s32 *) sp0)               = 0 - (*(s32 *) sp0);
        M2C_FIELD(sp0, s32 *, 4)     = 0 - M2C_FIELD(sp0, s32 *, 4);
        M2C_FIELD(sp0, s32 *, 8)     = 0 - M2C_FIELD(sp0, s32 *, 8);
        func_02034628(M2C_FIELD(arg0, void **, 0x120) + 0xDC, M2C_FIELD(arg0, void **, 0x120) + 0xD8);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s16 *, 0xD8) = (s16) func_02002288(sp0, &data_0207aa24);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s16 *, 0xDA) = (s16) func_02002288(sp0, &data_0207aa30);
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), void **, 0), s32(**)(),
                      0x10)(M2C_FIELD(arg0, void **, 0x120)) == 0) {
            func_02041b64(M2C_FIELD(arg0, void **, 0x120));
        } else if (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), void **, 0), s32(**)(),
                             0x10)(M2C_FIELD(arg0, void **, 0x120)) == 2) {
            func_0203cb94((s32) M2C_FIELD(arg0, void **, 0x120));
        }
        func_02024a38(data_0207c668, 0x10);
    }
}
