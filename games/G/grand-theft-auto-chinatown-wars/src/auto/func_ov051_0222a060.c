/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020accec();    /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_ov051_02225808();                       /* extern */
M2C_UNK func_ov051_02226e14();                /* extern */
M2C_UNK func_ov051_022290ac();     /* extern */
s32 func_ov051_022294b0();                    /* extern */
M2C_UNK func_ov051_022294b4();                /* extern */
M2C_UNK func_ov051_022294d0();                /* extern */
extern M2C_UNK data_ov051_0222daa8;

void func_ov051_0222a060(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    if (func_ov051_02225808(arg0 + 0x42C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x232C) = (s32) (M2C_FIELD(arg0, s32 *, 0x232C) + 1);
        if (((s32) M2C_FIELD(arg0, s32 *, 0x232C) > 4) && (M2C_FIELD(arg0, u8 *, 0x202) != 0) &&
            (func_ov051_022294b0(arg0 + 0x4D8) == 0)) {
            func_ov051_02226e14(arg0);
            func_ov051_022290ac(sp8, arg0 + 0x4D8);
            temp_r5 = func_020a74d8(sp8);
            func_02016c68(sp8);
            if (temp_r5 != 0) {
                func_ov051_022290ac(sp0, arg0 + 0x4D8);
                func_020accec(sp0, 0x110, 0xF6, 0);
                func_02016c68(sp0);
            }
            func_ov051_022294b4(arg0 + 0x42C);
            func_ov051_022294d0(arg0 + 0x42C);
            func_020af480(arg0, *(PAIR8 *) (&data_ov051_0222daa8));
        }
    }
}
