/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02024f7c();
void func_0206a3a0();
extern void *data_0207c808;
extern M2C_UNK data_0207fa9c;
extern M2C_UNK data_0207faa4;
extern M2C_UNK data_0207faac;
extern M2C_UNK data_0207fac4;
extern M2C_UNK data_0207facc;
extern M2C_UNK data_0207fae4;
extern M2C_UNK data_0207faec;
extern M2C_UNK data_0207fb04;
extern M2C_UNK data_0207fb0c;
extern M2C_UNK data_0207fb24;
extern M2C_UNK data_0207fb2c;
extern M2C_UNK data_0207fb44;
extern M2C_UNK data_0207fb4c;
extern s32 data_020857a8;

s32 func_02047c88(void *arg0) {

    func_02024f7c(data_020857a8, &data_0207fa9c, 1);
    if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 4) {
        if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207faa4, &data_0207faac);
        } else {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fac4, &data_0207facc);
        }
    } else if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 1) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fae4, &data_0207faec);
        }
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 2) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fb04, &data_0207fb0c);
        }
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 3) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fb24, &data_0207fb2c);
        }
    } else {
        M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                    8)(data_020857a8, &data_0207fb44, &data_0207fb4c);
    }
    func_0206a3a0(arg0 + 0x460, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4B4), s32 *, 0x50));
    return 1;
}
