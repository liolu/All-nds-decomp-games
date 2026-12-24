/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020086e4(); /* extern */
s32 func_02008758(); /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_ov128_02235d48();                /* extern */
M2C_UNK func_ov128_02236018();                /* extern */
M2C_UNK func_ov128_022360c8();                /* extern */
M2C_UNK func_ov128_022360f4();                      /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov128_02237278;
extern M2C_UNK data_ov128_02237290;
extern M2C_UNK data_ov128_022372a8;
extern M2C_UNK data_ov128_022372bc;
extern M2C_UNK data_ov128_022372d0;
extern M2C_UNK data_ov128_022372e4;
extern M2C_UNK data_ov128_022372f8;
extern M2C_UNK data_ov128_02237310;

void func_ov128_02235964(void *arg0, u32 arg1) {
    s32 temp_r1;
    u32 temp_r0;

    M2C_FIELD(arg0, u32 *, 0x90)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x694)  = 1;
    M2C_FIELD(arg0, u8 *, 0x695)  = 1U;
    M2C_FIELD(arg0, s32 *, 0x698) = 0;
    func_ov128_022360f4(arg0);
    func_ov128_022360c8(arg0);
    func_ov128_02236018(arg0);
    func_ov128_02235d48(arg0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x70C), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x710), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x714), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x718), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x71C), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x720), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x724), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x728), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x72C), 0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x90);
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x708) =
                func_02008758(&data_02178a30, 1, 2, &data_ov128_02237278, &data_ov128_02237290, 0x20, 0x20, 0);
            func_020086e4(&data_02178a30, 1, 2, 1, 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x710), 1);
            return;
        case 1:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x708) =
                func_02008758(&data_02178a30, 1, 2, &data_ov128_022372a8, &data_ov128_022372bc, 0x20, 0x20, 0);
            func_020086e4(&data_02178a30, 1, 2, 1, 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x714), 1);
            return;
        case 2:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x708) =
                func_02008758(&data_02178a30, 1, 2, &data_ov128_022372d0, &data_ov128_022372e4, 0x20, 0x20, 0);
            func_020086e4(&data_02178a30, 1, 2, 1, 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x70C), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x718), 1);
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x698);
            switch (temp_r1) {                          /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_0200c420(M2C_FIELD(arg0, s32 *, 0x720), 1);
                    break;
                case 1:                                     /* switch 2 */
                    func_0200c420(M2C_FIELD(arg0, s32 *, 0x724), 1);
                    break;
                case 2:                                     /* switch 2 */
                    func_0200c420(M2C_FIELD(arg0, s32 *, 0x71C), 1);
                    break;
            }
            if (M2C_FIELD(arg0, u8 *, 0x695) == 0) {
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x728), 1);
                return;
            }
            func_0200c420(M2C_FIELD(arg0, s32 *, 0x72C), 1);
            return;
        case 3:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x708) =
                func_02008758(&data_02178a30, 1, 2, &data_ov128_022372f8, &data_ov128_02237310, 0x20, 0x20, 0);
            func_020086e4(&data_02178a30, 1, 2, 1, 1);
            return;
    }
}
