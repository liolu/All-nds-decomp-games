/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001420();             /* extern */
M2C_UNK func_02001498();              /* extern */
M2C_UNK func_0201b31c();                      /* extern */
M2C_UNK func_0201b8d4();                            /* extern */
s32 func_0201b914();                                /* extern */
M2C_UNK func_02100708();        /* extern */
s32 func_02110264();                                /* extern */
M2C_UNK func_02135b88();                   /* extern */
extern M2C_UNK data_02171794;
extern M2C_UNK data_021eada0;
extern M2C_UNK func_0201b2bc;
extern M2C_UNK func_0201b2f0;

void func_0201a748(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, s8 *, 4)     = 0;
    temp_r4                      = func_02001420(&data_021eada0, 0x700, 0x20);
    M2C_FIELD(arg0, s32 *, 8)    = func_02110264();
    M2C_FIELD(arg0, s8 *, 0xEC1) = 0;
    func_02001498(&data_021eada0, temp_r4);
    func_02100708(&func_0201b2bc, &func_0201b2f0);
    func_0201b8d4();
    M2C_FIELD(arg0, s32 *, 0xC) = func_0201b914();
    func_0201b31c(arg0);
    func_02135b88(&data_02171794);
    M2C_FIELD(arg0, s8 *, 4) = 1;
}
