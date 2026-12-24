/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02019710();                                /* extern */
void *func_0201d558();                              /* extern */
M2C_UNK func_0209ad90();              /* extern */
s32 func_0209e0a4();       /* extern */
M2C_UNK func_0209e280();                      /* extern */
extern M2C_UNK data_021eb1d4;
extern M2C_UNK data_021eb8d0;
extern M2C_UNK data_021ebc58;

void func_0209e344(s32 arg0) {
    if ((M2C_FIELD(func_0201d558(), u8 *, 0x20) == 2) && (func_0209e0a4(&data_021eb8d0, arg0, &data_021ebc58) == 0)) {
        func_0209e280((M2C_UNK *) ((s8 *) &data_021eb8d0 + (0x388 * func_02019710())));
        func_0209ad90(&data_021eb1d4, 0xB);
    }
}
