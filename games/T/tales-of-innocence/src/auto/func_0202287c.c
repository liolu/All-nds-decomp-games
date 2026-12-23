/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021f94();                          /* extern */
s32 func_02022138();                /* extern */
M2C_UNK func_0202295c();            /* extern */
extern M2C_UNK data_ov000_021a9b94;

void func_0202287c(void *arg0, s32 arg1) {
    u32 temp_r1;

    if (func_02021f94() != 0) {
        M2C_FIELD(arg0, s32 *, 0x45C) = 0;
        temp_r1                       = M2C_FIELD(arg0, u32 *, 0xC);
        switch (temp_r1) {
            case 1:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0);
                break;
            case 2:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 4);
                break;
            case 3:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 8);
                break;
            case 12:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0x2C);
                break;
            case 4:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0xC);
                break;
            case 5:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0x10);
                break;
            case 6:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0x14);
                break;
            case 7:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0x18);
                break;
            case 8:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0x1C);
                break;
            case 9:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0x20);
                break;
            case 10:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0x24);
                break;
            case 11:
                M2C_FIELD(arg0, s32 *, 0x484) = (s32) M2C_FIELD(&data_ov000_021a9b94, s32 *, 0x28);
                break;
        }
        func_0202295c(arg0, func_02022138(arg0, M2C_FIELD(arg0, s32 *, 0x484), func_02021f94(arg0)), arg1);
    }
}
