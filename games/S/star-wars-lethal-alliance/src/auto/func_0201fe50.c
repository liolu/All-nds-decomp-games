/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0201fcf8();                     /* extern */
M2C_UNK func_02062148();                    /* extern */
M2C_UNK func_02082684(); /* extern */
M2C_UNK func_02082c9c();                         /* extern */
M2C_UNK func_02087054();                 /* extern */
M2C_UNK func_02089544();                         /* extern */
extern s32 data_020ec2ec;
extern s32 data_020ec300;
extern s32 data_020ec38c;

void func_0201fe50(void *arg0) {
    u32 temp_r1;
    u32 temp_r2;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x78);
    if (temp_r0 == 1) {
        temp_r2                      = M2C_FIELD(arg0, u32 *, 0x70) - 1;
        M2C_FIELD(arg0, u32 *, 0x70) = temp_r2;
        func_02062148(0x0400006C, 0 - (temp_r2 >> 1));
        func_02062148(0x0400106C, 0 - ((u32) M2C_FIELD(arg0, u32 *, 0x70) >> 1));
        if (M2C_FIELD(arg0, u32 *, 0x70) == 0) {
            M2C_FIELD(arg0, u8 *, 0x78) = 0U;
        }
    } else if (temp_r0 == 2) {
        temp_r1                      = M2C_FIELD(arg0, u32 *, 0x70) + 1;
        M2C_FIELD(arg0, u32 *, 0x70) = temp_r1;
        func_02062148(0x0400006C, 0 - temp_r1);
        func_02062148(0x0400106C, 0 - M2C_FIELD(arg0, u32 *, 0x70));
        if (M2C_FIELD(arg0, u32 *, 0x70) == 0x10) {
            func_02082684(data_020ec300, 0x27, -1, -1);
            func_02082c9c(data_020ec2ec);
            func_0201fcf8(1);
            func_02089544(0x13E);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0x78) != 2) && (M2C_FIELD(arg0, s32 *, 0x74) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x78)  = 2U;
        M2C_FIELD(arg0, u32 *, 0x70) = 0U;
    }
    func_02087054(data_020ec38c, arg0 + 0x10);
    func_02087054(data_020ec38c, arg0 + 0x2C);
    func_02087054(data_020ec38c, arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) - 1);
}
