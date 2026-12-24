/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02024f7c(); /* extern */
M2C_UNK func_0206a3a0();                 /* extern */
extern void *data_0207c808;
extern M2C_UNK data_0207fc1c;
extern M2C_UNK data_0207fc24;
extern M2C_UNK data_0207fc2c;
extern M2C_UNK data_0207fc44;
extern M2C_UNK data_0207fc4c;
extern M2C_UNK data_0207fc64;
extern M2C_UNK data_0207fc6c;
extern M2C_UNK data_0207fc84;
extern M2C_UNK data_0207fc8c;
extern M2C_UNK data_0207fca4;
extern M2C_UNK data_0207fcac;
extern void **data_020857a8;

s32 func_02047fb0(void *arg0) {
    func_02024f7c(data_020857a8, &data_0207fc1c, 1);
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 1) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*data_020857a8, void *(**) (void **, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fc24, &data_0207fc2c);
        }
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 2) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*data_020857a8, void *(**) (void **, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fc44, &data_0207fc4c);
        }
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 3) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*data_020857a8, void *(**) (void **, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fc64, &data_0207fc6c);
        }
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 4) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*data_020857a8, void *(**) (void **, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fc84, &data_0207fc8c);
        }
    } else {
        M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*data_020857a8, void *(**) (void **, M2C_UNK *, M2C_UNK *),
                                                    8)(data_020857a8, &data_0207fca4, &data_0207fcac);
    }
    func_0206a3a0(arg0 + 0x460, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4B4), s32 *, 0x50));
    return 1;
}
