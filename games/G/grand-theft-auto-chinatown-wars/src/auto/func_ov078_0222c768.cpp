/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_020a3818(...);        
s32 func_020b7774(...);                        
M2C_UNK func_ov078_0222c038(...); 
extern M2C_UNK data_ov078_02230520;
extern M2C_UNK data_ov078_0223052c;
extern M2C_UNK data_ov078_02230538;
extern M2C_UNK data_ov078_02230568;
extern M2C_UNK data_ov078_02230574;
extern M2C_UNK data_ov078_02230580;

void func_ov078_0222c768(s8 *arg0, s32 arg1) {
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];

    func_020a3818(sp3C, &data_ov078_02230568);
    func_020a3818(sp48, &data_ov078_02230520);
    func_ov078_0222c038(arg0 + 0x1C, sp48, arg1, 2, sp3C, 0, func_020b7774(0x1E, 0x3C));
    func_020a3818(sp24, &data_ov078_02230574);
    func_020a3818(sp30, &data_ov078_0223052c);
    func_ov078_0222c038(arg0 + 0x78, sp30, arg1, 2, sp24, 0, func_020b7774(0x1E, 0x3C));
    func_020a3818(spC, &data_ov078_02230580);
    func_020a3818(sp18, &data_ov078_02230538);
    func_ov078_0222c038(arg0 + 0xD4, sp18, arg1, 2, spC, 0, func_020b7774(0x1E, 0x3C));
    M2C_FIELD(arg0, s8 *, 0x130) = (s8) (0);
}
}
