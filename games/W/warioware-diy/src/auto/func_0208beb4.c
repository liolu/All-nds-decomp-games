#include "m2c.h"

M2C_UNK func_0208c130();                            /* extern */
M2C_UNK func_0208c460();                            /* extern */
M2C_UNK func_0208cd74();                            /* extern */
M2C_UNK func_020962f0();                            /* extern */
M2C_UNK func_0209c3c0();                   /* extern */
M2C_UNK func_0209c3d8();                   /* extern */
extern M2C_UNK data_021d0540;
extern M2C_UNK data_021d0550;
extern M2C_UNK data_021d055c;
extern M2C_UNK func_0208bfcc;
extern M2C_UNK func_0208c004;

void func_0208beb4(void) {
    if (M2C_FIELD(&data_021d0540, s32 *, 0xC) != 0) {
        return;
    }
    M2C_FIELD(&data_021d0540, s32 *, 0xC) = 1;
    func_020962f0();
    M2C_FIELD(&data_021d0540, M2C_UNK **, 0x10) = &func_0208bfcc;
    M2C_FIELD(&data_021d0540, s32 *, 0x14)      = 0;
    M2C_FIELD(&data_021d0540, M2C_UNK **, 0x1C) = &func_0208c004;
    M2C_FIELD(&data_021d0540, s32 *, 0x20)      = 0;
    func_0209c3c0(&data_021d0550);
    func_0209c3d8(&data_021d055c);
    func_0208c130();
    func_0208cd74();
    func_0208c460();
    M2C_FIELD(&data_021d0540, s8 *, 0)  = -1;
    M2C_FIELD(&data_021d0540, s32 *, 4) = 1;
}
