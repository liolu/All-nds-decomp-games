/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02024f7c();
void func_0206a3a0();
extern void *data_0207c808;
extern M2C_UNK data_0207fb5c;
extern M2C_UNK data_0207fb64;
extern M2C_UNK data_0207fb6c;
extern M2C_UNK data_0207fb84;
extern M2C_UNK data_0207fb8c;
extern M2C_UNK data_0207fba4;
extern M2C_UNK data_0207fbac;
extern M2C_UNK data_0207fbc4;
extern M2C_UNK data_0207fbcc;
extern M2C_UNK data_0207fbe4;
extern M2C_UNK data_0207fbec;
extern M2C_UNK data_0207fc04;
extern M2C_UNK data_0207fc0c;
extern s32 data_020857a8;

s32 func_02047e1c(void *arg0) {

    func_02024f7c(data_020857a8, &data_0207fb5c, 1);
    if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 4) {
        if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fb64, &data_0207fb6c);
        } else {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fb84, &data_0207fb8c);
        }
    } else if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 1) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fba4, &data_0207fbac);
        }
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 2) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fbc4, &data_0207fbcc);
        }
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 3) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fbe4, &data_0207fbec);
        }
    } else {
        M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                    8)(data_020857a8, &data_0207fc04, &data_0207fc0c);
    }
    func_0206a3a0(arg0 + 0x460, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4B4), s32 *, 0x50));
    return 1;
}
