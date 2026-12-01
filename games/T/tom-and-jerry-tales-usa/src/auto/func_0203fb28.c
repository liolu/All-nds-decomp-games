#include "m2c.h"

M2C_UNK func_02049984(M2C_UNK *, M2C_UNK);
s32 func_020499f0(M2C_UNK *);
extern M2C_UNK data_0206db30;
extern M2C_UNK data_020ba3c8;
extern M2C_UNK data_020ba3cc;
extern M2C_UNK data_020ba3d0;
extern M2C_UNK data_020ba3dc;

void func_0203fb28(void) {
    M2C_FIELD(&data_0206db30, s32 *, 0x18) = func_020499f0(&data_020ba3dc);
    M2C_FIELD(&data_0206db30, s32 *, 0x14) = func_020499f0(&data_020ba3c8);
    M2C_FIELD(&data_0206db30, s32 *, 0x10) = func_020499f0(&data_020ba3cc);
    M2C_FIELD(&data_0206db30, s32 *, 0xC)  = func_020499f0(&data_020ba3d0);
    func_02049984(&data_020ba3dc, 0);
    func_02049984(&data_020ba3c8, 0);
    func_02049984(&data_020ba3cc, 0);
    func_02049984(&data_020ba3d0, 0);
}
