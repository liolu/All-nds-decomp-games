/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02024f7c();
void func_0206a3a0();
extern void *data_0207c808;
extern M2C_UNK data_0207fcbc;
extern M2C_UNK data_0207fcc4;
extern M2C_UNK data_0207fccc;
extern M2C_UNK data_0207fce4;
extern M2C_UNK data_0207fcec;
extern M2C_UNK data_0207fd04;
extern M2C_UNK data_0207fd0c;
extern M2C_UNK data_0207fd24;
extern M2C_UNK data_0207fd2c;
extern M2C_UNK data_0207fd44;
extern M2C_UNK data_0207fd4c;
extern M2C_UNK data_0207fd64;
extern M2C_UNK data_0207fd6c;
extern s32 data_020857a8;

s32 func_02048118(void *arg0) {

    func_02024f7c(data_020857a8, &data_0207fcbc, 1);
    if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 4) {
        if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fcc4, &data_0207fccc);
        } else {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fce4, &data_0207fcec);
        }
    } else if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 1) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fd04, &data_0207fd0c);
        }
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 2) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fd24, &data_0207fd2c);
        }
        if (M2C_FIELD(data_0207c808, s32 *, 0x18) == 3) {
            M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                        8)(data_020857a8, &data_0207fd44, &data_0207fd4c);
        }
    } else {
        M2C_FIELD(arg0, void **, 0x4B4) = M2C_FIELD(*(M2C_UNK *) data_020857a8, void *(**) (s32, M2C_UNK *, M2C_UNK *),
                                                    8)(data_020857a8, &data_0207fd64, &data_0207fd6c);
    }
    func_0206a3a0(arg0 + 0x460, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4B4), s32 *, 0x50));
    return 1;
}
