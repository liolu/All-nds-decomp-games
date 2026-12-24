#include "m2c.h"

s32 func_02097350();
void func_0204d77c();
s32 func_0208dd38();
void func_0208da50();
void func_02097914();
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_02107740;
extern M2C_UNK data_0211018c;

s32 func_0203fbfc(void *arg0, void *arg1) {
    s16 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s16 *, 8);
    var_r4  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s16 *, 8)   = 1;
            M2C_FIELD(arg0, s8 *, 0x8C) = 0;
            break;
        case 1:
            if ((func_02097350(&data_021046b8) != 0) && (M2C_FIELD(&data_020ff87c, s32 *, 0x448) == 0) &&
                (M2C_FIELD(&data_020ff87c, s32 *, 0x44C) == 0)) {

            } else {
                var_r4 = 1;
            }
            M2C_FIELD(arg0, s32 *, 0xFC)  = (s32) M2C_FIELD(arg0, s32 *, 0x84);
            M2C_FIELD(arg0, s32 *, 0x100) = (s32) M2C_FIELD(arg1, u16 *, 8);
            M2C_FIELD(arg0, s32 *, 0x104) = 3;
            M2C_FIELD(arg0, s32 *, 0x108) = var_r4;
            M2C_FIELD(arg0, s32 *, 0x10C) = 0;
            M2C_FIELD(arg0, s32 *, 0x110) = 0;
            M2C_FIELD(arg0, s32 *, 0x114) = 0;
            M2C_FIELD(arg0, s32 *, 0x118) = 0xD;
            func_0204d77c(&data_020ff87c, 1, 4);
            func_0204d77c(&data_020ff87c, 0, 4);
            M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(arg1, u16 *, 0xA);
            M2C_FIELD(arg0, s32 *, 0x1C) = 0x15;
            var_r4                       = 1;
            func_0208dd38(&data_02107740, 0xD, (s32) M2C_FIELD(arg0, s16 *, 0x38));
            func_0208da50(&data_02107740, 0xD, (s32) M2C_FIELD(arg0, s16 *, 0x38), 0, 0);
            M2C_FIELD(arg0, s16 *, 8)    = 0;
            M2C_FIELD(arg0, u16 *, 0x6E) = (u16) M2C_FIELD(arg1, u16 *, 2);
            func_02097914(&data_0211018c, (s32) (u8) (s16) M2C_FIELD(arg0, u16 *, 0x6E));
            break;
    }
    return var_r4;
}
