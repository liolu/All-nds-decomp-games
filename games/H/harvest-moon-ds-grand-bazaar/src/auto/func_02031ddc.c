#include "m2c.h"

M2C_UNK func_0208bf14();                            /* extern */
s32 func_0208c048();                                /* extern */
M2C_UNK func_020f7660(); /* extern */
M2C_UNK func_020f9460();                /* extern */
M2C_UNK func_02103570();                   /* extern */
extern M2C_UNK data_02259384;
extern M2C_UNK func_0208256c;
extern M2C_UNK func_0208271c;
extern M2C_UNK func_02082b58;

void func_02031ddc(void) {
    func_0208bf14();
    func_020f9460(func_0208c048(), 0x50);
    func_020f7660(4, &func_0208256c, 0, &func_0208271c, 0);
    M2C_FIELD(&data_02259384, s32 *, 0x260) = 0xB;
    func_02103570(&func_02082b58);
    M2C_FIELD(&data_02259384, s32 *, 0x3D4) = 0;
}
