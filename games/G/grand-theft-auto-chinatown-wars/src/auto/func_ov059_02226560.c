/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov059_02226248();                /* extern */
s32 func_ov059_0222664c();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_022297e0;
extern M2C_UNK data_ov059_022297e8;
extern M2C_UNK data_ov059_022297f0;
extern M2C_UNK data_ov059_022297f8;
extern M2C_UNK data_ov059_02229800;

void func_ov059_02226560(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;
    u32 temp_r0;
    u32 temp_r0_2;

    if (func_ov059_0222664c() != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r5 = func_020a6c54(sp0, arg0 + 0x5C);
        func_02016c74(sp0);
        if (temp_r5 != 0) {
            func_ov059_02226248(arg0);
            temp_r0 = M2C_FIELD(arg0, u32 *, 0xAA0);
            if (((temp_r0 == 2) || (temp_r0 == 4)) && (func_020ad9e8(&data_021ec67c) == 0)) {
                M2C_FIELD(arg0, u32 *, 0xAA0) = 3U;
            }
            if ((M2C_FIELD(arg0, u32 *, 0xAA0) == 3) && (func_020ad9e8(&data_021ec67c) > 0)) {
                M2C_FIELD(arg0, u32 *, 0xAA0) = 4U;
            }
            temp_r0_2 = M2C_FIELD(arg0, u32 *, 0xAA0);
            switch (temp_r0_2) {
                case 1:
                    func_020af480(arg0, *(PAIR8 *) (&data_ov059_02229800));
                    return;
                case 2:
                    func_020af480(arg0, *(PAIR8 *) (&data_ov059_022297f8));
                    return;
                case 3:
                    func_020af480(arg0, *(PAIR8 *) (&data_ov059_022297f0));
                    return;
                case 4:
                    func_020af480(arg0, *(PAIR8 *) (&data_ov059_022297e8));
                    return;
            }
        } else {
            func_020af480(arg0, *(PAIR8 *) (&data_ov059_022297e0));
        }
    } else {
    }
}
