/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020075e0();              /* extern */
M2C_UNK func_0202dba0();                      /* extern */
M2C_UNK func_02031678();                      /* extern */
M2C_UNK func_020956d8();     /* extern */
extern M2C_UNK data_0219f920;
extern M2C_UNK data_021a2d24;
extern M2C_UNK data_021a2d7a;

void func_020307fc(void *arg0, s32 arg1, s32 arg2, s16 arg3) {
    func_020956d8(&data_021a2d7a, arg0 + 0xDA, 6);
    M2C_FIELD(arg0, u16 *, 0xE0) = (u16) M2C_FIELD(&data_021a2d24, u16 *, 0x54);
    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD(&data_021a2d24, s32 *, 0x50);
    func_020075e0(&data_0219f920, arg0 + 0xF0);
    if (M2C_FIELD(arg0, u8 *, 0xA5) == 1) {
        M2C_FIELD(arg0, u8 *, 0xA5) = 0U;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    func_0202dba0(arg0);
    M2C_FIELD(arg0, s16 *, 0xAC)  = arg3;
    M2C_FIELD(arg0, s16 *, 0xEE)  = arg3;
    M2C_FIELD(arg0, s32 *, 0xD4)  = arg1;
    M2C_FIELD(arg0, s8 *, 0xB95C) = 1;
    M2C_FIELD(arg0, s8 *, 0xB960) = 1;
    M2C_FIELD(arg0, s8 *, 0xB95B) = 6;
    M2C_FIELD(arg0, s8 *, 0xB95A) = 0;
    func_02031678(arg0);
}
